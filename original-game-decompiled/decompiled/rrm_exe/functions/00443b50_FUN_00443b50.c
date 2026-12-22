
/* ==== FUN_00443b50 @ 00443b50 ==== 
 * signature: int __stdcall FUN_00443b50(int param_1)
 * body: 00443b50-00443b5f
 */

int FUN_00443b50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18) + 1;
  *(int *)(param_1 + 0x18) = iVar1;
  return iVar1;
}


