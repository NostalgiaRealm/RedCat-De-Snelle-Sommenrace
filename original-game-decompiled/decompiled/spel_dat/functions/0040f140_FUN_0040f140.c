
/* ==== FUN_0040f140 @ 0040f140 ==== 
 * signature: uint __fastcall FUN_0040f140(int * param_1)
 * body: 0040f140-0040f191
 */

uint __fastcall FUN_0040f140(int *param_1)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float10 fVar3;
  
  if (*(int *)((int)&DAT_004c9f74 + *param_1 * 0xe1) == param_1[1]) {
    fVar3 = FUN_00464ae0(0x509578);
    fVar1 = (float10)(float)param_1[2];
    if (fVar3 < fVar1 == 0 && (fVar3 == fVar1) == 0) {
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(fVar3 < fVar1) << 8 |
                                      (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
    }
  }
  uVar2 = param_1[1];
  if (*(uint *)((int)&DAT_004c9f74 + *param_1 * 0xe1) != uVar2) {
    uVar2 = FUN_0040f130((int)param_1);
  }
  return uVar2 & 0xffffff00;
}


