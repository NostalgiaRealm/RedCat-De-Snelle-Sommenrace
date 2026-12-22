
/* ==== thunk_FUN_004207f0 @ 00421dc0 ==== 
 * signature: undefined __stdcall thunk_FUN_004207f0(void)
 * body: 00421dc0-00421dc4
 * thunk to: FUN_004207f0
 */

void thunk_FUN_004207f0(void)

{
  int iVar1;
  int iVar2;
  
  FUN_004659d0(s_draw_dashboard___0048fcc0);
  iVar1 = FUN_00426b60();
  if (DAT_004dcf38 == 0) {
    FUN_004209f0(iVar1);
    FUN_00420400();
    FUN_00420700(iVar1);
    FUN_00420740(iVar1);
  }
  if (DAT_004dcf4c != 0) {
    FUN_0041f170(iVar1);
  }
  if (DAT_004dcfc0 != 0) {
    iVar2 = FUN_00468be0(0x4c);
    if (iVar2 != 0) {
      FUN_00420a30(iVar1);
    }
  }
  FUN_004659d0(s_end_of_draw_dashboard___0048fcd4);
  return;
}


