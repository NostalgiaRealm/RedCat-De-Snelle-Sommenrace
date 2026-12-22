
/* ==== FUN_00406ccc @ 00406ccc ==== 
 * signature: undefined4 __cdecl FUN_00406ccc(int param_1)
 * body: 00406ccc-00406d5d
 */

undefined4 __cdecl FUN_00406ccc(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0xd;
  while( true ) {
    if (local_8 < 1) {
      return 0;
    }
    iVar1 = FUN_00406d5e(param_1,local_8);
    if (iVar1 == 0x2af9) break;
    if (iVar1 != 0x2afa) {
      FUN_004014f6((byte *)s_Sound_mode_used___d___freq__d__b_0042f76c);
      return 1;
    }
    local_8 = local_8 + -1;
  }
  return 0;
}


