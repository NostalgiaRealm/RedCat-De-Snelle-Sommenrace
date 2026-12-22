
/* ==== FUN_0046b500 @ 0046b500 ==== 
 * signature: undefined4 __cdecl FUN_0046b500(int param_1)
 * body: 0046b500-0046b55d
 */

undefined4 __cdecl FUN_0046b500(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xd;
  while( true ) {
    iVar1 = FUN_0046b560(param_1,iVar2);
    if (iVar1 == 0x2af9) {
      return 0;
    }
    if (iVar1 != 0x2afa) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  FUN_00461040(s_Sound_mode_used___d___freq__d__b_0049cce8);
  return 1;
}


