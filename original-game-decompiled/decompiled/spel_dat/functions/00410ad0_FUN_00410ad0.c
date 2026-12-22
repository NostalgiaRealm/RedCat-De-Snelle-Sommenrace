
/* ==== FUN_00410ad0 @ 00410ad0 ==== 
 * signature: uint __cdecl FUN_00410ad0(int param_1)
 * body: 00410ad0-00410b25
 */

uint __cdecl FUN_00410ad0(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  float10 fVar6;
  
  if (param_1 == -1) {
    fVar5 = FUN_00464ae0(0x509578);
    fVar1 = (float)fVar5;
    iVar3 = FUN_00430d90();
    fVar2 = *(float *)(iVar3 + 0xdd);
    uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                     (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                     (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 < fVar2 == 0 && (fVar1 == fVar2) == 0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  else {
    fVar6 = FUN_00464ae0(0x509578);
    fVar5 = (float10)*(float *)(&DAT_004ca04d + param_1 * 0xe1);
    uVar4 = CONCAT31((int3)(CONCAT22((short)((uint)(param_1 * 0x19) >> 0x10),
                                     (ushort)(fVar6 < fVar5) << 8 |
                                     (ushort)(NAN(fVar6) || NAN(fVar5)) << 10 |
                                     (ushort)(fVar6 == fVar5) << 0xe) >> 8),1);
    if ((uVar4 & 0x4100) == 0) {
      return uVar4;
    }
  }
  return uVar4 & 0xffffff00;
}


