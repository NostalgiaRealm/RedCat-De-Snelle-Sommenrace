
/* ==== FUN_0040acc0 @ 0040acc0 ==== 
 * signature: int __cdecl FUN_0040acc0(int param_1, undefined4 param_2, int param_3)
 * body: 0040acc0-0040ad14
 */

int __cdecl FUN_0040acc0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_3 - *(int *)(param_1 + 0x28)) / *(int *)(param_1 + 0x20);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0x40) <= iVar1)) {
    iVar1 = -1;
  }
  else if (iVar1 + *(int *)(param_1 + 0x34) < *(int *)(param_1 + 0x3c)) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x34);
  }
  return iVar1;
}


