
/* ==== FUN_004301bc @ 004301bc ==== 
 * signature: undefined4 __cdecl FUN_004301bc(int param_1)
 * body: 004301bc-0043024d
 */

undefined4 __cdecl FUN_004301bc(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0xd;
  while( true ) {
    if (local_8 < 1) {
      return 0;
    }
    iVar1 = FUN_0043024e(param_1,local_8);
    if (iVar1 == 0x2af9) break;
    if (iVar1 != 0x2afa) {
      FUN_004262e6((byte *)s_Sound_mode_used___d___freq__d__b_0046d554);
      return 1;
    }
    local_8 = local_8 + -1;
  }
  return 0;
}


