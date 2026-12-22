
/* ==== FUN_00443980 @ 00443980 ==== 
 * signature: undefined __fastcall FUN_00443980(undefined4 * param_1)
 * body: 00443980-00443a4a
 */

void __fastcall FUN_00443980(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045a308;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0045c0d8;
  local_4 = 0;
  if (*(int *)((int)param_1 + 0x1d) != 0) {
    FUN_004262e6((byte *)s___BEFORE_delete_m_Site_0047363c);
    puVar1 = *(undefined4 **)((int)param_1 + 0x1d);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_0045c224;
      puVar1[8] = &PTR_FUN_0045c200;
      puVar1[9] = &PTR_FUN_0045c1b8;
      puVar1[10] = &PTR_FUN_0045c190;
      puVar1[0xb] = &PTR_FUN_0045c154;
      puVar1[0xc] = &PTR_FUN_0045c138;
      puVar1[0xd] = &PTR_FUN_0045c0f0;
      puVar1[0xe] = 1;
      InterlockedDecrement((LONG *)&DAT_0047d5ec);
      FUN_0044af60(puVar1);
      FUN_0044d596(puVar1);
    }
    FUN_004262e6((byte *)s___AFTER_delete_m_Site_00473624);
    *(undefined4 *)((int)param_1 + 0x1d) = 0;
  }
  FUN_004262e6((byte *)s___DESTRUCTOR_CControlWindowImpl_00473b98);
  ExceptionList = local_c;
  return;
}


