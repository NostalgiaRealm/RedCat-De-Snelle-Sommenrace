
/* ==== FUN_0047b760 @ 0047b760 ==== 
 * signature: int * __cdecl FUN_0047b760(int * param_1)
 * body: 0047b760-0047b945
 */

int * __cdecl FUN_0047b760(int *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  int iVar4;
  
  piVar2 = param_1;
  if (*param_1 < 0) {
    return (int *)0x0;
  }
  FUN_004780c0();
  iVar3 = *piVar2;
  if ((iVar3 < 0x3f481) || (0x7ffc0b7e < iVar3)) {
    piVar2 = (int *)FUN_0047b600(piVar2);
    bVar1 = FUN_00478390(piVar2);
    iVar3 = *piVar2;
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      iVar3 = iVar3 - DAT_004a0168;
    }
    param_1 = (int *)(iVar3 - DAT_004a0160);
    iVar3 = (int)param_1 % 0x3c;
    *piVar2 = iVar3;
    if (iVar3 < 0) {
      *piVar2 = iVar3 + 0x3c;
      param_1 = param_1 + -0xf;
    }
    param_1 = (int *)((int)param_1 / 0x3c + piVar2[1]);
    iVar3 = (int)param_1 % 0x3c;
    piVar2[1] = iVar3;
    if (iVar3 < 0) {
      piVar2[1] = iVar3 + 0x3c;
      param_1 = param_1 + -0xf;
    }
    param_1 = (int *)((int)param_1 / 0x3c + piVar2[2]);
    iVar3 = (int)param_1 % 0x18;
    piVar2[2] = iVar3;
    if (iVar3 < 0) {
      piVar2[2] = iVar3 + 0x18;
      param_1 = param_1 + -6;
    }
    iVar3 = (int)param_1 / 0x18;
    if (0 < iVar3) {
      piVar2[6] = (iVar3 + piVar2[6]) % 7;
      piVar2[3] = piVar2[3] + iVar3;
      piVar2[7] = piVar2[7] + iVar3;
      return piVar2;
    }
    if (iVar3 < 0) {
      piVar2[6] = (iVar3 + 7 + piVar2[6]) % 7;
      iVar4 = piVar2[3] + iVar3;
      piVar2[3] = iVar4;
      if (iVar4 < 1) {
        piVar2[7] = 0x16c;
        piVar2[3] = iVar4 + 0x1f;
        piVar2[4] = 0xb;
        piVar2[5] = piVar2[5] + -1;
        return piVar2;
      }
      piVar2[7] = piVar2[7] + iVar3;
    }
  }
  else {
    param_1 = (int *)(iVar3 - DAT_004a0160);
    piVar2 = (int *)FUN_0047b600((int *)&param_1);
    if (DAT_004a0164 != 0) {
      bVar1 = FUN_00478390(piVar2);
      if (CONCAT31(extraout_var,bVar1) != 0) {
        param_1 = (int *)((int)param_1 - DAT_004a0168);
        piVar2 = (int *)FUN_0047b600((int *)&param_1);
        piVar2[8] = 1;
        return piVar2;
      }
    }
  }
  return piVar2;
}


