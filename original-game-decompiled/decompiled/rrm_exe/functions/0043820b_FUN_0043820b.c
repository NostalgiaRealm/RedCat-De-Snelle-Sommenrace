
/* ==== FUN_0043820b @ 0043820b ==== 
 * signature: undefined __cdecl FUN_0043820b(int param_1)
 * body: 0043820b-00438256
 */

void __cdecl FUN_0043820b(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_00438f0d(param_1);
  do {
    if (local_8 == 0) {
      local_8 = DAT_0047cf24;
    }
    else {
      local_8 = local_8 + -1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}


