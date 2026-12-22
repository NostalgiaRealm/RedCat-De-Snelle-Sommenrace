
/* ==== FUN_00434b70 @ 00434b70 ==== 
 * signature: int __stdcall FUN_00434b70(int param_1)
 * body: 00434b70-00434b7f
 */

int FUN_00434b70(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar1;
  return iVar1;
}


