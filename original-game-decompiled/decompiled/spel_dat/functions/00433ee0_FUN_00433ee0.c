
/* ==== FUN_00433ee0 @ 00433ee0 ==== 
 * signature: int __fastcall FUN_00433ee0(int param_1)
 * body: 00433ee0-00433f0a
 */

int __fastcall FUN_00433ee0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == *(int *)(param_1 + 0x18)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + -4) + 0x1000;
  }
  return iVar1 + -4;
}


