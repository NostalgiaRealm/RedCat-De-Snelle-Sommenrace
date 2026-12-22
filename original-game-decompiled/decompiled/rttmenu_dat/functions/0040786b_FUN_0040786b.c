
/* ==== FUN_0040786b @ 0040786b ==== 
 * signature: int __cdecl FUN_0040786b(int param_1)
 * body: 0040786b-004078c9
 */

int __cdecl FUN_0040786b(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_00471b70 <= local_8) {
      FUN_00407350(param_1);
      FUN_00423d00(PTR_s__s_niet_aanwezig__00454f7c);
      return -1;
    }
    if ((&DAT_0046f920)[local_8 * 0x44] == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


