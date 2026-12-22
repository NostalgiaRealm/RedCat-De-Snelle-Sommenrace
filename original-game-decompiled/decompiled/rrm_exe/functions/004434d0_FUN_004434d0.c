
/* ==== FUN_004434d0 @ 004434d0 ==== 
 * signature: int * __cdecl FUN_004434d0(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004434d0-00443705
 */

int * __cdecl FUN_004434d0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  tagRECT local_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a281;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SetRect(&local_1c,param_2,param_3,param_4 + param_2,param_3 + param_5);
  puVar3 = operator_new(0x7a);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00441bc0(puVar3);
  }
  local_4 = 0xffffffff;
  if (piVar4 == (int *)0x0) {
    FUN_004262e6((byte *)s__s__d____BrowsingCreate___failin_00473bf0);
    ExceptionList = local_c;
    return (int *)0x0;
  }
  cVar2 = (**(code **)(*piVar4 + 0xc))(param_1,&local_1c);
  if (cVar2 == '\0') {
    FUN_004262e6((byte *)s__s__d____BrowserCreate___failing_00473bbc);
    local_c._0_1_ = 4;
    local_c._1_3_ = 0;
    FUN_00443d30();
    FUN_0044d596(*(LPVOID *)((int)piVar4 + 0x6e));
    *(undefined4 *)((int)piVar4 + 0x6e) = 0;
    *(undefined4 *)((int)piVar4 + 0x72) = 0;
    *(undefined4 *)((int)piVar4 + 0x76) = 0;
    local_c._0_1_ = 3;
    FUN_00443d70(*(int *)((int)piVar4 + 0x5e),*(int *)((int)piVar4 + 0x62));
    FUN_0044d596(*(LPVOID *)((int)piVar4 + 0x5e));
    *(undefined4 *)((int)piVar4 + 0x5e) = 0;
    *(undefined4 *)((int)piVar4 + 0x62) = 0;
    *(undefined4 *)((int)piVar4 + 0x66) = 0;
    piVar1 = *(int **)((int)piVar4 + 0x25);
    local_c._0_1_ = 2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    piVar1 = *(int **)((int)piVar4 + 0x51);
    local_c = (void *)CONCAT31(local_c._1_3_,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    *piVar4 = (int)&PTR_FUN_0045c0d8;
    local_c = (void *)0x5;
    if (*(int *)((int)piVar4 + 0x1d) != 0) {
      FUN_004262e6((byte *)s___BEFORE_delete_m_Site_0047363c);
      puVar3 = *(undefined4 **)((int)piVar4 + 0x1d);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_0045c224;
        puVar3[8] = &PTR_FUN_0045c200;
        puVar3[9] = &PTR_FUN_0045c1b8;
        puVar3[10] = &PTR_FUN_0045c190;
        puVar3[0xb] = &PTR_FUN_0045c154;
        puVar3[0xc] = &PTR_FUN_0045c138;
        puVar3[0xd] = &PTR_FUN_0045c0f0;
        puVar3[0xe] = 1;
        InterlockedDecrement((LONG *)&DAT_0047d5ec);
        FUN_0044af60(puVar3);
        FUN_0044d596(puVar3);
      }
      FUN_004262e6((byte *)s___AFTER_delete_m_Site_00473624);
      *(undefined4 *)((int)piVar4 + 0x1d) = 0;
    }
    FUN_004262e6((byte *)s___DESTRUCTOR_CControlWindowImpl_00473b98);
    FUN_0044d596(piVar4);
    ExceptionList = (void *)local_1c.right;
    return (int *)0x0;
  }
  FUN_004262e6((byte *)s__s__d____Returning_from_BrowserC_00473b6c);
  ExceptionList = (void *)local_1c.right;
  return piVar4;
}


