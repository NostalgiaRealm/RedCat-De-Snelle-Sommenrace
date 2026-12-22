
/* ==== FUN_004341f0 @ 004341f0 ==== 
 * signature: undefined __fastcall FUN_004341f0(undefined4 * param_1)
 * body: 004341f0-004342ba
 */

void __fastcall FUN_004341f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0044a818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0044ce18;
  local_4 = 0;
  if (*(int *)((int)param_1 + 0x1d) != 0) {
    FUN_00423b10((byte *)s___BEFORE_delete_m_Site_00468bf0);
    puVar1 = *(undefined4 **)((int)param_1 + 0x1d);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_0044ce0c;
      puVar1[8] = &PTR_FUN_0044cde8;
      puVar1[9] = &PTR_FUN_0044cda0;
      puVar1[10] = &PTR_FUN_0044cd78;
      puVar1[0xb] = &PTR_FUN_0044cd3c;
      puVar1[0xc] = &PTR_FUN_0044cd20;
      puVar1[0xd] = &PTR_FUN_0044ccd8;
      puVar1[0xe] = 1;
      InterlockedDecrement((LONG *)&DAT_00483274);
      FUN_0043b430(puVar1);
      FUN_0043eed0(puVar1);
    }
    FUN_00423b10((byte *)s___AFTER_delete_m_Site_00468bd8);
    *(undefined4 *)((int)param_1 + 0x1d) = 0;
  }
  FUN_00423b10((byte *)s___DESTRUCTOR_CControlWindowImpl_00468bb4);
  ExceptionList = local_c;
  return;
}


