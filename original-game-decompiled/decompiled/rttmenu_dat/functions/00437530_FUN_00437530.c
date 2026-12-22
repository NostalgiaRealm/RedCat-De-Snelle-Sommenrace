
/* ==== FUN_00437530 @ 00437530 ==== 
 * signature: undefined __fastcall FUN_00437530(undefined4 * param_1)
 * body: 00437530-004376a5
 */

void __fastcall FUN_00437530(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *this;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0044abb6;
  pvStack_c = ExceptionList;
  local_4._0_1_ = 3;
  local_4._1_3_ = 0;
  ExceptionList = &pvStack_c;
  FUN_00437870();
  FUN_0043eed0(*(LPVOID *)((int)param_1 + 0x6e));
  *(undefined4 *)((int)param_1 + 0x6e) = 0;
  *(undefined4 *)((int)param_1 + 0x72) = 0;
  *(undefined4 *)((int)param_1 + 0x76) = 0;
  pvVar1 = *(void **)((int)param_1 + 0x62);
  this = *(void **)((int)param_1 + 0x5e);
  local_4._0_1_ = 2;
  for (; this != pvVar1; this = (void *)((int)this + 0x14)) {
    FUN_004382f0(this,0);
  }
  FUN_0043eed0(*(LPVOID *)((int)param_1 + 0x5e));
  *(undefined4 *)((int)param_1 + 0x5e) = 0;
  *(undefined4 *)((int)param_1 + 0x62) = 0;
  *(undefined4 *)((int)param_1 + 0x66) = 0;
  local_4._0_1_ = 1;
  if (param_1 == (undefined4 *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)param_1 + 0x21;
  }
  piVar4 = *(int **)(iVar3 + 4);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  if (param_1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)((int)param_1 + 0x51);
  }
  piVar4 = (int *)*piVar4;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  *param_1 = &PTR_FUN_0044ce18;
  local_4 = 4;
  if (*(int *)((int)param_1 + 0x1d) != 0) {
    FUN_00423b10((byte *)s___BEFORE_delete_m_Site_00468bf0);
    puVar2 = *(undefined4 **)((int)param_1 + 0x1d);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_0044ce0c;
      puVar2[8] = &PTR_FUN_0044cde8;
      puVar2[9] = &PTR_FUN_0044cda0;
      puVar2[10] = &PTR_FUN_0044cd78;
      puVar2[0xb] = &PTR_FUN_0044cd3c;
      puVar2[0xc] = &PTR_FUN_0044cd20;
      puVar2[0xd] = &PTR_FUN_0044ccd8;
      puVar2[0xe] = 1;
      InterlockedDecrement((LONG *)&DAT_00483274);
      FUN_0043b430(puVar2);
      FUN_0043eed0(puVar2);
    }
    FUN_00423b10((byte *)s___AFTER_delete_m_Site_00468bd8);
    *(undefined4 *)((int)param_1 + 0x1d) = 0;
  }
  FUN_00423b10((byte *)s___DESTRUCTOR_CControlWindowImpl_00468bb4);
  ExceptionList = pvStack_c;
  return;
}


