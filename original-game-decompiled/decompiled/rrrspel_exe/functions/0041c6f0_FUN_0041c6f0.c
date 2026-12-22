
/* ==== FUN_0041c6f0 @ 0041c6f0 ==== 
 * signature: bool __stdcall FUN_0041c6f0(void)
 * body: 0041c6f0-0041c7e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0041c6f0(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (999 < (int)(DVar1 - _DAT_004aac40)) {
    _DAT_004aac40 = GetTickCount();
    if ((DAT_004aac3c < 0) || (3 < DAT_004aac3c)) {
      FUN_00465b80(s__s___d__Incorrect_index__d_0048e278);
    }
    FUN_0041d3c0(&DAT_0048e110 + DAT_004aac3c * 0x4e,DAT_004aac30,DAT_004aac34,DAT_004aac38,
                 DAT_004aac48,DAT_004aac4c,DAT_004aac50,
                 *(int *)(&DAT_0048e15a + DAT_004aac3c * 0x4e));
    FUN_0042ee10(s_GETSET_0048e11a + DAT_004aac3c * 0x4e,0);
    if (DAT_004aac3c == 1) {
      FUN_00415ec0(0x4dd2a8);
    }
    DAT_004aac3c = DAT_004aac3c + 1;
  }
  return DAT_004aac3c == 4;
}


