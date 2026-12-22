
/* ==== FUN_0045a170 @ 0045a170 ==== 
 * signature: undefined __cdecl FUN_0045a170(undefined1 * param_1, undefined1 * param_2)
 * body: 0045a170-0045a2d3
 */

void __cdecl FUN_0045a170(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049e595;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined1 *)0x0) {
    ExceptionList = &local_c;
    *param_1 = *param_2;
    FUN_0040b210(param_1,'\0');
    FUN_0042b7e0(param_1,param_2,0,0xffffffff);
    puVar1 = param_1 + 0x10;
    local_4._0_1_ = 1;
    *puVar1 = param_2[0x10];
    FUN_0040b210(puVar1,'\0');
    FUN_0042b7e0(puVar1,param_2 + 0x10,0,0xffffffff);
    puVar1 = param_1 + 0x20;
    local_4._0_1_ = 2;
    *puVar1 = param_2[0x20];
    FUN_0040b210(puVar1,'\0');
    FUN_0042b7e0(puVar1,param_2 + 0x20,0,0xffffffff);
    local_4._0_1_ = 3;
    param_1[0x30] = param_2[0x30];
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_0042b7e0(param_1 + 0x30,param_2 + 0x30,0,0xffffffff);
    puVar1 = param_1 + 0x40;
    local_4._0_1_ = 4;
    *puVar1 = param_2[0x40];
    FUN_0040b210(puVar1,'\0');
    FUN_0042b7e0(puVar1,param_2 + 0x40,0,0xffffffff);
    local_4 = CONCAT31(local_4._1_3_,5);
    param_1[0x50] = param_2[0x50];
    if (*(int *)(param_2 + 0x54) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(param_2 + 0x58) - *(int *)(param_2 + 0x54) >> 2;
    }
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    puVar3 = operator_new(iVar4 << 2);
    *(undefined4 **)(param_1 + 0x54) = puVar3;
    puVar2 = *(undefined4 **)(param_2 + 0x58);
    for (puVar5 = *(undefined4 **)(param_2 + 0x54); puVar5 != puVar2; puVar5 = puVar5 + 1) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar5;
      }
      puVar3 = puVar3 + 1;
    }
    *(undefined4 **)(param_1 + 0x58) = puVar3;
    *(undefined4 **)(param_1 + 0x5c) = puVar3;
  }
  ExceptionList = local_c;
  return;
}


