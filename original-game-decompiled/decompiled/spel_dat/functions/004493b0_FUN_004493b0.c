
/* ==== FUN_004493b0 @ 004493b0 ==== 
 * signature: int __fastcall FUN_004493b0(int param_1)
 * body: 004493b0-004493da
 */

int __fastcall FUN_004493b0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == *(int *)(param_1 + 0x18)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + -4) + 0x1000;
  }
  return iVar1 + -0x10;
}


