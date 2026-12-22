
/* ==== FUN_004381bc @ 004381bc ==== 
 * signature: undefined __cdecl FUN_004381bc(int param_1)
 * body: 004381bc-0043820a
 */

void __cdecl FUN_004381bc(int param_1)

{
  HWND pHVar1;
  undefined4 local_8;
  
  local_8 = FUN_00438f0d(param_1);
  do {
    if (local_8 == DAT_0047cf24) {
      local_8 = 0;
    }
    else {
      local_8 = local_8 + 1;
    }
    pHVar1 = SetFocus(*(HWND *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c));
  } while (pHVar1 == (HWND)0x0);
  return;
}


