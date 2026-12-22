
/* ==== FUN_00434b80 @ 00434b80 ==== 
 * signature: int __stdcall FUN_00434b80(int param_1)
 * body: 00434b80-00434bb0
 */

int FUN_00434b80(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar2;
  if ((iVar2 == 0) && (puVar1 = (undefined4 *)(param_1 + -0x20), puVar1 != (undefined4 *)0x0)) {
    FUN_00434bc0(puVar1);
    FUN_0043eed0(puVar1);
  }
  return iVar2;
}


