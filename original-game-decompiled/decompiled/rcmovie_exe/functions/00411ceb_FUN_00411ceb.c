
/* ==== FUN_00411ceb @ 00411ceb ==== 
 * signature: undefined __cdecl FUN_00411ceb(int param_1)
 * body: 00411ceb-00411d36
 */

void __cdecl FUN_00411ceb(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_004129ed(param_1);
  do {
    if (local_8 == 0) {
      local_8 = DAT_0043d814;
    }
    else {
      local_8 = local_8 + -1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}


