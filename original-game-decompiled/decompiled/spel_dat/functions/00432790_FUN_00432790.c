
/* ==== FUN_00432790 @ 00432790 ==== 
 * signature: undefined4 * __fastcall FUN_00432790(undefined4 * param_1)
 * body: 00432790-0043295c
 */

undefined4 * __fastcall FUN_00432790(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 local_65;
  int local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined1 *local_58;
  undefined4 *local_54;
  undefined4 local_50 [2];
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  LPVOID local_28;
  int local_20;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d81b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 1;
  local_60 = param_1;
  puVar2 = FUN_00431e60(local_50);
  local_4 = 0;
  *(undefined ***)((int)param_1 + 6) = &PTR_FUN_004a05d8;
  puVar3 = operator_new(0x10);
  local_4._0_1_ = 1;
  local_58 = puVar3;
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *puVar3 = local_65;
    puVar4 = operator_new(0x198);
    *(undefined4 **)(puVar3 + 4) = puVar4;
    local_64 = 6;
    do {
      local_4._0_1_ = 2;
      local_54 = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = &PTR_FUN_004a05c8;
        local_5c = puVar4;
        FUN_004345b0(puVar4 + 1,&local_65);
        local_4._0_1_ = 3;
        *puVar4 = &PTR_FUN_004a05b8;
        FUN_004345e0(puVar4 + 1,puVar2 + 1);
        local_4._0_1_ = 4;
        puVar4[0xd] = puVar2[0xd];
        FUN_00436280(puVar4 + 0xe,(int)(puVar2 + 0xe));
        puVar4[0x10] = puVar2[0x10];
        param_1 = local_60;
      }
      puVar4 = puVar4 + 0x11;
      local_64 = local_64 + -1;
    } while (local_64 != 0);
    *(int *)(puVar3 + 8) = *(int *)(puVar3 + 4) + 0x198;
    *(int *)(puVar3 + 0xc) = *(int *)(puVar3 + 4) + 0x198;
    local_64 = 0;
    local_5c = puVar4;
  }
  local_4._0_1_ = 1;
  *(undefined1 **)((int)param_1 + 10) = puVar3;
  piVar1 = local_3c;
  while (local_20 != 0) {
    local_40 = local_40 + 4;
    local_20 = local_20 + -1;
    if ((local_20 == 0) || (local_40 == local_44)) {
      local_3c = piVar1 + 1;
      FUN_0048f970((LPVOID)*piVar1);
      if (local_20 == 0) {
        local_44 = 0;
        local_34 = 0;
        local_48 = 0;
        local_40 = 0;
        local_3c = (int *)0x0;
        local_38 = 0;
        local_30 = 0;
        local_2c = 0;
        FUN_0048f970(local_28);
        piVar1 = local_3c;
      }
      else {
        local_48 = *local_3c;
        local_44 = local_48 + 0x1000;
        local_40 = local_48;
        piVar1 = local_3c;
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}


