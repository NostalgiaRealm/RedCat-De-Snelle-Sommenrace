
/* ==== FUN_0046fe90 @ 0046fe90 ==== 
 * signature: undefined4 __cdecl FUN_0046fe90(int param_1)
 * body: 0046fe90-0046feed
 */

undefined4 __cdecl FUN_0046fe90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xd;
  while( true ) {
    iVar1 = FUN_0046fef0(param_1,iVar2);
    if (iVar1 == 0x2af9) {
      return 0;
    }
    if (iVar1 != 0x2afa) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  FUN_004659d0(s_Sound_mode_used___d___freq__d__b_004a43a0);
  return 1;
}


