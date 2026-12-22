
/* ==== FUN_004134b0 @ 004134b0 ==== 
 * signature: undefined __cdecl FUN_004134b0(char param_1)
 * body: 004134b0-004134fd
 */

void __cdecl FUN_004134b0(char param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  _memset(&local_c,0,8);
  if (param_1 == '\0') {
    local_c = 1;
  }
  else {
    local_c = 0x10;
    local_8 = 1;
  }
  InternetSetOptionA(0,0x32,&local_c,8);
  return;
}


