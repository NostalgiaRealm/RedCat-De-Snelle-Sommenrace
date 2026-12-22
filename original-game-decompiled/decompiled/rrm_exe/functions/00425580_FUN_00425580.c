
/* ==== FUN_00425580 @ 00425580 ==== 
 * signature: undefined __cdecl FUN_00425580(char param_1)
 * body: 00425580-004255c3
 */

void __cdecl FUN_00425580(char param_1)

{
  undefined4 local_8;
  uint local_4;
  
  if (param_1 == '\0') {
    local_8 = 1;
  }
  else {
    local_8 = 0x10;
  }
  local_4 = (uint)(param_1 != '\0');
  InternetSetOptionA(0,0x32,&local_8,8);
  return;
}


