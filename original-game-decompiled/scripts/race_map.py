#!/usr/bin/env python3
"""Check Dutch 1.0.2.2 race code paths against the supplied PE and stage files."""

from hashlib import sha256
from pathlib import Path
import struct

DATA = Path(__file__).resolve().parents[1] / 'original' / 'disc' / 'RRRData'
EXPECTED = '3d3648f9f7c374d6a127b7f6d15bbb22c893a6779a712187cb7659824d3c8298'
# This image stores the initialized parts of .text/.rdata/.data at RVA.
BASE = 0x400000
CALLS = {
    # Startup and outer loop
    0x43a92e: 0x43a650, 0x43a6e7: 0x427f30, 0x43a760: 0x42a6b0,
    0x42a6d9: 0x427f50, 0x42a73e: 0x429f00, 0x43a950: 0x42c600,
    0x43a993: 0x42c2e0, 0x43a9b1: 0x42cc30, 0x43a9c3: 0x43a510,
    # Frame
    0x42c2fc: 0x4649f0, 0x42c33f: 0x466890, 0x42c355: 0x410bf0,
    0x42c367: 0x41a960, 0x42c3ad: 0x42c7d0, 0x42c3cb: 0x42c650,
    0x42c3f0: 0x41d610, 0x42c3ff: 0x42c020, 0x42c411: 0x42c0b0,
    0x42c41d: 0x448120, 0x42c42f: 0x42ca40, 0x42c442: 0x42c200,
    # Input and simulation
    0x429fbd: 0x42bbf0, 0x429fc3: 0x42bce0, 0x42dc24: 0x42e890,
    0x42dc2f: 0x42ecd0, 0x42dc3a: 0x42f120, 0x42e895: 0x42be10,
    0x42ecd5: 0x42be10, 0x42f1c7: 0x42bf40, 0x42bf9b: 0x48c780,
    0x42dd1d: 0x413880, 0x413a18: 0x415010, 0x40ad41: 0x40ed00,
    0x4669c1: 0x466fd0, 0x467182: 0x46fb10, 0x4671b4: 0x4675c0,
    0x467238: 0x466500,
    # Triggers, results and re-entry
    0x43977d: 0x467bf0, 0x42d9fb: 0x4681e0, 0x4389d4: 0x438880,
    0x4389f2: 0x438970, 0x438970: 0x4305e0, 0x4389f9: 0x42c470,
    0x41c1ae: 0x42c470, 0x41d276: 0x42c470, 0x43a7bf: 0x427e80,
    0x427eb3: 0x429520, 0x429558: 0x417180, 0x42955d: 0x417290,
    0x43aa56: 0x43a840,
}

TRIGGERS = {13: ('StartPosition', 0x439a80), 14: ('FinishPosition', 0x438990),
            15: ('FinishValid', 0x438a40), 45: ('Time_Check', 0x439d20),
            49: ('Sum', 0x439b50), 50: ('Answer', 0x4385f0)}


def verify(got, expected, label):
    if got != expected:
        raise ValueError(f'{label} got {got!r}, expected {expected!r}')


def check_binary(image):
    verify(sha256(image).hexdigest(), EXPECTED, 'spel.dat SHA-256')
    for va, target in CALLS.items():
        opcode, displacement = struct.unpack_from('<Bi', image, va - BASE)
        verify((opcode, va + 5 + displacement), (0xe8, target), f'call {va:#x}')
    verify(image[0x3a979:0x3a982], bytes.fromhex('ff d7 2b c6 83 f8 19 72 f7'), '25 ms loop')
    verify(struct.unpack_from('<2f', image, 0xa0590), (40., 70.), 'brake and gas rates')
    verify(struct.unpack_from('<9I', image, 0x2c550),
           (0x42c4b8, 0x42c489, 0x42c4ad, 0x42c4d2, 0x42c4f6,
            0x42c54f, 0x42c508, 0x42c54f, 0x42c52c), 'state dispatch')
    verify(struct.unpack_from('<4I', image, 0x2e864),
           (0x42dc23, 0x42dc2e, 0x42dc39, 0x42dc5b), 'input dispatch')
    print(f'{len(CALLS)} direct calls, pacing, keyboard rates and both jump tables verified')
    table = struct.unpack_from('<73I', image, 0xb4d50)
    for index, (name, handler) in TRIGGERS.items():
        verify(table[index], handler, name)
        print(f'{index:2}  {name:16} {handler:#08x}')
    verify(table[59:64], (0,) * 5, 'bonus and weapon marker null callbacks')
    verify((table[9], table[53]), (0x43a070, 0x438680), 'zerochunkmarker and zipper')
    return table


def check_stage(stage, pmp, table):
    """Read both triggers per PMP chunk, skipping the CMP and two DMP lists."""
    n, = struct.unpack_from('<I', pmp)
    verify(n, 281, f'stage {stage} chunk count')
    hits = {key: [] for key in TRIGGERS}
    offset = 4
    for chunk in range(n):
        for index in struct.unpack_from('<2I', pmp, offset + 12):
            if index in hits:
                hits[index].append(chunk)
            if index >= len(table) or (index > 0 and not table[index] and index not in range(59, 64)):
                raise ValueError(f'unmapped trigger {index} at stage {stage}, chunk {chunk}')
        offset += 20
        for _ in range(3):
            count, = struct.unpack_from('<I', pmp, offset)
            offset += 4 + 4 * count
    verify(offset, len(pmp), 'PMP end')
    question, answer = (116, 166) if stage in (0, 3) else (81, 141)
    verify(hits, {13: [1], 14: [1], 15: [2], 45: [], 49: [question], 50: [answer]},
           f'stage {stage} trigger chunks')
    print(f'Etappe{stage}  ' + '  '.join(f'{TRIGGERS[k][0]}={v}' for k, v in hits.items()))


def main():
    files = {f.name.lower(): f for f in DATA.iterdir()}
    table = check_binary(files['spel.dat'].read_bytes())
    for i in range(4):
        check_stage(i, files[f'etappe{i}.pmp'].read_bytes(), table)


if __name__ == '__main__':
    main()
