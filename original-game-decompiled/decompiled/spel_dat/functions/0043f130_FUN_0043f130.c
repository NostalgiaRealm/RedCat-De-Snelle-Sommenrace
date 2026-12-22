
/* ==== FUN_0043f130 @ 0043f130 ==== 
 * signature: int __fastcall FUN_0043f130(int param_1)
 * body: 0043f130-0043f155
 */

int __fastcall FUN_0043f130(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x28;
}


