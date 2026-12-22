
/* ==== FUN_0048e730 @ 0048e730 ==== 
 * signature: undefined4 __cdecl FUN_0048e730(int param_1)
 * body: 0048e730-0048e788
 */

undefined4 __cdecl FUN_0048e730(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xd;
  while( true ) {
    iVar1 = FUN_0048e790(param_1,iVar2);
    if (iVar1 == 0x2af9) {
      return 0;
    }
    if (iVar1 != 0x2afa) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  FUN_00483530((byte *)s_Sound_mode_used___d___freq__d__b_004c83f8);
  return 1;
}


