
/* ==== FUN_00406630 @ 00406630 ==== 
 * signature: undefined __stdcall FUN_00406630(int param_1)
 * body: 00406630-0040664f
 */

void FUN_00406630(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00406650();
  *(undefined1 *)(iVar1 + 1) = 1;
  iVar1 = *(int *)(param_1 + 0x2e);
  FUN_00406650();
  FUN_004082a0(iVar1);
  return;
}


