
/* ==== FUN_00443b60 @ 00443b60 ==== 
 * signature: int __stdcall FUN_00443b60(int param_1)
 * body: 00443b60-00443b90
 */

int FUN_00443b60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18) + -1;
  *(int *)(param_1 + 0x18) = iVar2;
  if ((iVar2 == 0) && (puVar1 = (undefined4 *)(param_1 + -0x20), puVar1 != (undefined4 *)0x0)) {
    FUN_00443df0(puVar1);
    FUN_0044d596(puVar1);
  }
  return iVar2;
}


