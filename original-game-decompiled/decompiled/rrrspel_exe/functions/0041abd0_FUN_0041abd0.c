
/* ==== FUN_0041abd0 @ 0041abd0 ==== 
 * signature: undefined __stdcall FUN_0041abd0(void)
 * body: 0041abd0-0041ac81
 */

void FUN_0041abd0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004269a0();
  if (iVar1 != 0) {
    if (DAT_004aa678 != 1) {
      if (DAT_004aa678 == 2) {
        iVar1 = 0;
        uVar2 = FUN_00471770();
        FUN_00450740(&DAT_004dd3d0,*(int *)(&DAT_0048cfc8 + ((int)uVar2 % 5) * 0x44),iVar1);
        return;
      }
      if (DAT_004aa678 != 3) {
        FUN_00465b80(s__s___d__Illegal_value_for_g_time_0048d73c);
        return;
      }
      iVar1 = 0;
      uVar2 = FUN_00471770();
      FUN_00450740(&DAT_004dd3d0,*(int *)(&DAT_0048d120 + ((int)uVar2 % 5) * 0x44),iVar1);
      return;
    }
    iVar1 = 0;
    uVar2 = FUN_00471770();
    FUN_00450740(&DAT_004dd3d0,*(int *)(&DAT_0048ce30 + ((int)uVar2 % 6) * 0x44),iVar1);
  }
  return;
}


