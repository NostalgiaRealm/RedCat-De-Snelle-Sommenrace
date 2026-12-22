
/* ==== FUN_004023d0 @ 004023d0 ==== 
 * signature: undefined __cdecl FUN_004023d0(int * param_1)
 * body: 004023d0-0040248b
 */

void __cdecl FUN_004023d0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = param_1;
  iVar5 = 0;
  iVar3 = *(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  if (((int)param_1 < 3) || (*(int *)((int)&DAT_004c9f74 + (int)param_1 * 0xe1) != 9)) {
    FUN_00436890(iVar3,1);
  }
  else {
    iVar3 = FUN_00471ff0(&DAT_005006f4,*(int *)(DAT_00509728 + 0x18 + iVar3 * 0xc4));
    FUN_00471a70(iVar3);
  }
  if ((int)param_1 < 3) {
    param_1 = &DAT_004c9d40;
  }
  else {
    param_1 = &DAT_004c9b10;
    if (DAT_005001be != 0) {
      FUN_00412120();
    }
  }
  piVar1 = (int *)((int)&DAT_004c9f74 + (int)piVar2 * 0xe1);
  piVar4 = param_1;
  while ((*piVar4 != *piVar1 || (iVar3 = (*(code *)piVar4[3])(piVar2), piVar4[2] != iVar3))) {
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 4;
    if (0x22 < iVar5) {
      return;
    }
  }
  *piVar1 = param_1[iVar5 * 4 + 1];
  return;
}


