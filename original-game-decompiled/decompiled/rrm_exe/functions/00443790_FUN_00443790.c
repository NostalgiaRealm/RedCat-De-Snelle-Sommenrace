
/* ==== FUN_00443790 @ 00443790 ==== 
 * signature: undefined __fastcall FUN_00443790(undefined4 * param_1)
 * body: 00443790-00443905
 */

void __fastcall FUN_00443790(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *this;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0045a2f6;
  pvStack_c = ExceptionList;
  local_4._0_1_ = 3;
  local_4._1_3_ = 0;
  ExceptionList = &pvStack_c;
  FUN_00443d30();
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x6e));
  *(undefined4 *)((int)param_1 + 0x6e) = 0;
  *(undefined4 *)((int)param_1 + 0x72) = 0;
  *(undefined4 *)((int)param_1 + 0x76) = 0;
  pvVar1 = *(void **)((int)param_1 + 0x62);
  this = *(void **)((int)param_1 + 0x5e);
  local_4._0_1_ = 2;
  for (; this != pvVar1; this = (void *)((int)this + 0x14)) {
    FUN_00444800(this,0);
  }
  FUN_0044d596(*(LPVOID *)((int)param_1 + 0x5e));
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
  *param_1 = &PTR_FUN_0045c0d8;
  local_4 = 4;
  if (*(int *)((int)param_1 + 0x1d) != 0) {
    FUN_004262e6((byte *)s___BEFORE_delete_m_Site_0047363c);
    puVar2 = *(undefined4 **)((int)param_1 + 0x1d);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &PTR_FUN_0045c224;
      puVar2[8] = &PTR_FUN_0045c200;
      puVar2[9] = &PTR_FUN_0045c1b8;
      puVar2[10] = &PTR_FUN_0045c190;
      puVar2[0xb] = &PTR_FUN_0045c154;
      puVar2[0xc] = &PTR_FUN_0045c138;
      puVar2[0xd] = &PTR_FUN_0045c0f0;
      puVar2[0xe] = 1;
      InterlockedDecrement((LONG *)&DAT_0047d5ec);
      FUN_0044af60(puVar2);
      FUN_0044d596(puVar2);
    }
    FUN_004262e6((byte *)s___AFTER_delete_m_Site_00473624);
    *(undefined4 *)((int)param_1 + 0x1d) = 0;
  }
  FUN_004262e6((byte *)s___DESTRUCTOR_CControlWindowImpl_00473b98);
  ExceptionList = pvStack_c;
  return;
}


