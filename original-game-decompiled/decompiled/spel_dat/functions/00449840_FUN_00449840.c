
/* ==== FUN_00449840 @ 00449840 ==== 
 * signature: int __fastcall FUN_00449840(int param_1)
 * body: 00449840-0044988c
 */

int __fastcall FUN_00449840(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c) + -0x10;
  uVar2 = iVar1 - *(int *)(param_1 + 0x14) >> 4;
  if ((int)uVar2 < 0) {
    uVar3 = -(0xff - uVar2 >> 8);
  }
  else {
    uVar3 = uVar2 >> 8;
  }
  if (uVar3 != 0) {
    iVar1 = (uVar2 + uVar3 * -0x100) * 0x10 + *(int *)(*(int *)(param_1 + 0x20) + uVar3 * 4);
  }
  return iVar1;
}


