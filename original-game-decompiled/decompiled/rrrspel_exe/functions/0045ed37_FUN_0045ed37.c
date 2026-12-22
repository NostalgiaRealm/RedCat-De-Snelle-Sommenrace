
/* ==== FUN_0045ed37 @ 0045ed37 ==== 
 * signature: undefined __fastcall FUN_0045ed37(void * param_1)
 * body: 0045ed37-0045eef4
 */

void __fastcall FUN_0045ed37(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)((int)param_1 + 0x19c);
  puVar3 = (undefined4 *)&stack0xffffffac;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0045f5f0((int)param_1);
  puVar2 = (undefined4 *)((int)param_1 + 0x1dc);
  puVar3 = (undefined4 *)&stack0xffffffac;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0045f560((int)param_1);
  puVar2 = (undefined4 *)((int)param_1 + 0x21c);
  puVar3 = (undefined4 *)&stack0xffffffac;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00452d00((int)param_1);
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d_____TEXTURE__error_setting_0049f490);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d_____COLORKEY__error_settin_0049f4d4);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d_____ZBUFFER__error_setting_0049f518);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d_____BLENDING__error_settin_0049f55c);
  }
  FUN_0045f680(param_1,*(int *)((int)param_1 + 0x27c));
  return;
}


