
/* ==== FUN_0043c770 @ 0043c770 ==== 
 * signature: undefined __thiscall FUN_0043c770(void * this, int * param_1, LPCWSTR param_2)
 * body: 0043c770-0043cb11
 */

/* WARNING: Removing unreachable block (ram,0x0043ca32) */
/* WARNING: Removing unreachable block (ram,0x0043c9aa) */
/* WARNING: Removing unreachable block (ram,0x0043ca66) */
/* WARNING: Removing unreachable block (ram,0x0043c9d9) */
/* WARNING: Removing unreachable block (ram,0x0043ca38) */
/* WARNING: Removing unreachable block (ram,0x0043ca71) */

void __thiscall FUN_0043c770(void *this,int *param_1,LPCWSTR param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  int *piVar4;
  int *local_34;
  LPSTR local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  BSTR local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0044b278;
  local_10 = ExceptionList;
  local_8 = 0;
  local_28 = this;
  if (param_2 == (LPCWSTR)0x0) {
    local_30 = (LPSTR)0x0;
    ExceptionList = &local_10;
  }
  else {
    ExceptionList = &local_10;
    iVar2 = lstrlenW(param_2);
    FUN_00440bf0();
    local_30 = FUN_004198f0(&stack0xffffffb0,param_2,iVar2 * 2 + 2,0);
  }
  puVar1 = local_28;
  local_2c = &DAT_004734f4;
  local_24 = (BSTR)0x0;
  local_8._0_1_ = 1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  local_8._0_1_ = 2;
  local_1c = FUN_00432a30((void *)(*(int *)(puVar1 + 8) + 0x51),(int *)&local_34);
  local_1c = (int *)*local_1c;
  local_8._0_1_ = 3;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 8))();
  }
  local_20 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)(param_1);
  }
  local_8._0_1_ = 6;
  if (local_20 == (int *)0x0) {
    FUN_00423b10((byte *)s__s__d____No_QI_IWebBrowser2__fro_0046a070);
    local_8._0_1_ = 5;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 8))();
    }
    local_8._0_1_ = 2;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))();
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
    SysFreeString(local_24);
    local_8 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
  }
  else {
    if (local_1c == param_1) {
      local_2c = (undefined1 *)0x0;
      FUN_00423b10((byte *)s_FX__s__d____Reloading_mother_fra_0046a04c);
      piVar4 = (int *)0x0;
      local_28 = &stack0xffffffa8;
      local_8._0_1_ = 7;
      piVar3 = extraout_ECX;
      FUN_0043b150(&stack0xffffffa8,(int *)0x0);
      local_8 = CONCAT31(local_8._1_3_,6);
      FUN_00436a80(*(void **)(puVar1 + 8),(char *)0x0,piVar3,piVar4);
    }
    else {
      local_14 = (int *)0x0;
      local_8._0_1_ = 8;
      (**(code **)(*local_20 + 0x48))();
      if (local_14 != (int *)0x0) {
        FUN_00423b10((byte *)s_FX__s__d____Got_the_dispatch_poi_0046a024);
        local_18 = (int *)0x0;
        if (local_14 != (int *)0x0) {
          (**(code **)*local_14)(local_14);
        }
        local_8._0_1_ = 9;
        if (local_18 != (int *)0x0) {
          FUN_00423b10((byte *)s_FX__s__d____Got_the_document_poi_00469ffc);
          local_8._0_1_ = 10;
          (**(code **)(*local_18 + 0x1b0))();
        }
        local_8._0_1_ = 8;
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 8))();
        }
      }
      local_8 = CONCAT31(local_8._1_3_,6);
      if (local_14 != (int *)0x0) {
        (**(code **)(*local_14 + 8))();
      }
    }
    if (*(code **)(puVar1 + 0x2c) != (code *)0x0) {
      (**(code **)(puVar1 + 0x2c))(*(undefined4 *)(puVar1 + 8));
    }
    local_8._0_1_ = 5;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 8))();
    }
    local_8._0_1_ = 2;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))();
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
    SysFreeString(local_24);
    local_8 = 0xffffffff;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))();
    }
  }
  ExceptionList = local_10;
  return;
}


