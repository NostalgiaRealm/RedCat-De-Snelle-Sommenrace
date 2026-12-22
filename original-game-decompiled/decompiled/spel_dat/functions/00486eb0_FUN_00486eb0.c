
/* ==== FUN_00486eb0 @ 00486eb0 ==== 
 * signature: int __cdecl FUN_00486eb0(uint param_1)
 * body: 00486eb0-00486efa
 */

int __cdecl FUN_00486eb0(uint param_1)

{
  SHORT SVar1;
  
  if ((param_1 & 0x100) == 0) {
    SVar1 = GetAsyncKeyState(0x10);
    if (-1 < SVar1) {
      SVar1 = GetAsyncKeyState(param_1);
      return (-1 < SVar1) - 1;
    }
  }
  else {
    SVar1 = GetAsyncKeyState(0x10);
    if (SVar1 < 0) {
      SVar1 = GetAsyncKeyState(param_1);
      return (-1 < SVar1) - 1;
    }
  }
  return 0;
}


