
/* ==== FUN_0041c200 @ 0041c200 ==== 
 * signature: bool __stdcall FUN_0041c200(void)
 * body: 0041c200-0041c2f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_0041c200(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  if (999 < (int)(DVar1 - _DAT_004a3508)) {
    _DAT_004a3508 = GetTickCount();
    if ((DAT_004a3504 < 0) || (3 < DAT_004a3504)) {
      FUN_004611f0(s__s___d__Incorrect_index__d_004871a8);
    }
    FUN_0041ced0(&DAT_00487040 + DAT_004a3504 * 0x4e,DAT_004a34f8,DAT_004a34fc,DAT_004a3500,
                 DAT_004a3510,DAT_004a3514,DAT_004a3518,
                 *(int *)(&DAT_0048708a + DAT_004a3504 * 0x4e));
    FUN_0042e5f0(s_GETSET_0048704a + DAT_004a3504 * 0x4e,0);
    if (DAT_004a3504 == 1) {
      FUN_00415a30(0x4d5b70);
    }
    DAT_004a3504 = DAT_004a3504 + 1;
  }
  return DAT_004a3504 == 4;
}


