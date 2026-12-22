
/* ==== FUN_004078ca @ 004078ca ==== 
 * signature: undefined4 * __cdecl FUN_004078ca(int param_1)
 * body: 004078ca-00407932
 */

undefined4 * __cdecl FUN_004078ca(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_00471b70 <= local_8) {
      FUN_00407350(param_1);
      FUN_00423d00(PTR_s__s_niet_aanwezig__00454f7c);
      return (undefined4 *)0x0;
    }
    if ((&DAT_0046f920)[local_8 * 0x44] == param_1) break;
    local_8 = local_8 + 1;
  }
  return &DAT_0046f920 + local_8 * 0x44;
}


