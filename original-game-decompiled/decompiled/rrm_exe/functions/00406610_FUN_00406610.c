
/* ==== FUN_00406610 @ 00406610 ==== 
 * signature: undefined __stdcall FUN_00406610(int param_1)
 * body: 00406610-0040662f
 */

void FUN_00406610(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00406650();
  *(undefined1 *)(iVar1 + 1) = 1;
  iVar1 = *(int *)(param_1 + 0x2e);
  FUN_00406650();
  FUN_004072c0(iVar1);
  return;
}


