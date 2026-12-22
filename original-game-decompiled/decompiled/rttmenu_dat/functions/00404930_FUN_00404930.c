
/* ==== FUN_00404930 @ 00404930 ==== 
 * signature: undefined1 __cdecl FUN_00404930(int param_1)
 * body: 00404930-00404968
 */

undefined1 __cdecl FUN_00404930(int param_1)

{
  bool bVar1;
  undefined1 local_8;
  
  bVar1 = FUN_004136b0();
  if (bVar1) {
    if ((param_1 < 10) || (0xc < param_1)) {
      local_8 = 0;
    }
    else {
      local_8 = 1;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}


