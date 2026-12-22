
/* ==== FUN_004309b0 @ 004309b0 ==== 
 * signature: undefined4 __fastcall FUN_004309b0(int param_1)
 * body: 004309b0-00430a42
 */

undefined4 __fastcall FUN_004309b0(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  float10 fVar3;
  
  fVar2 = *(float *)(param_1 + 0x95);
  if (fVar2 < 0.0) {
    DAT_00500580 = 0;
    return CONCAT22((short)((uint)in_EAX >> 0x10),
                    (ushort)(fVar2 < 0.0) << 8 | (ushort)NAN(fVar2) << 10 |
                    (ushort)(fVar2 == 0.0) << 0xe);
  }
  fVar3 = FUN_00464af0(0x509578);
  *(float *)(param_1 + 0x95) = (float)((float10)*(float *)(param_1 + 0x95) - fVar3);
  pfVar1 = (float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4);
  if (0.0 <= *(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4)) {
    fVar3 = FUN_00464af0(0x509578);
    *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)50.0);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  fVar3 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 - fVar3 * (float10)20.0);
  return CONCAT31((int3)((uint)extraout_EAX_00 >> 8),1);
}


