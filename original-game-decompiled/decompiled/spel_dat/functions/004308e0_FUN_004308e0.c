
/* ==== FUN_004308e0 @ 004308e0 ==== 
 * signature: uint __fastcall FUN_004308e0(int param_1)
 * body: 004308e0-004309aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_004308e0(int param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined4 in_EAX;
  uint uVar4;
  undefined2 extraout_var;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  undefined4 local_4;
  
  fVar1 = *(float *)(param_1 + 0x95);
  if (fVar1 < 0.0) {
    _DAT_00500400 = 0.0;
    DAT_00500580 = 0;
    return CONCAT22((short)((uint)in_EAX >> 0x10),
                    (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                    (ushort)(fVar1 == 0.0) << 0xe);
  }
  uVar4 = FUN_0048fc95();
  uVar4 = uVar4 & 0x80000001;
  bVar5 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar5 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  local_4 = -1.0;
  if (bVar5) {
    local_4 = 1.0;
  }
  fVar6 = FUN_00464af0(0x509578);
  *(float *)(param_1 + 0x95) = (float)((float10)*(float *)(param_1 + 0x95) - fVar6);
  fVar6 = FUN_00464af0(0x509578);
  fVar7 = fVar6 * (float10)local_4 * (float10)4000.0 + (float10)_DAT_00500400;
  _DAT_00500400 = (float)fVar7;
  fVar6 = (float10)100.0;
  if (fVar7 < fVar6 == 0 && (fVar7 == fVar6) == 0) {
    _DAT_00500400 = 100.0;
    return CONCAT31((int3)(CONCAT22(extraout_var,
                                    (ushort)(fVar7 < fVar6) << 8 |
                                    (ushort)(NAN(fVar7) || NAN(fVar6)) << 10 |
                                    (ushort)(fVar7 == fVar6) << 0xe) >> 8),1);
  }
  bVar5 = NAN(_DAT_00500400);
  bVar2 = _DAT_00500400 < -100.0;
  bVar3 = _DAT_00500400 == -100.0;
  if (bVar2 != 0) {
    _DAT_00500400 = -100.0;
  }
  return CONCAT31((int3)(CONCAT22(extraout_var,
                                  (ushort)bVar2 << 8 | (ushort)bVar5 << 10 | (ushort)bVar3 << 0xe)
                        >> 8),1);
}


