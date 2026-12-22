
/* ==== FUN_00430880 @ 00430880 ==== 
 * signature: undefined2 __fastcall FUN_00430880(int param_1)
 * body: 00430880-004308ca
 */

undefined2 __fastcall FUN_00430880(int param_1)

{
  float10 fVar1;
  undefined2 in_AX;
  undefined1 extraout_AH;
  ushort uVar2;
  float10 fVar3;
  
  uVar2 = CONCAT11((char)((ushort)in_AX >> 8),DAT_00500659);
  if (DAT_00500659 != '\0') {
    fVar3 = FUN_00464ae0(0x509578);
    fVar3 = fVar3 - (float10)*(float *)(param_1 + 0xd8);
    fVar1 = (float10)1.0;
    uVar2 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
            (ushort)(fVar3 == fVar1) << 0xe;
    if (fVar3 < fVar1) {
      FUN_004425d0(&DAT_00508f70,0xb);
      return CONCAT11(extraout_AH,1);
    }
    DAT_00500659 = '\0';
    *(undefined1 *)(param_1 + 0xd7) = 0;
  }
  return uVar2 & 0xff00;
}


