
/* ==== FUN_0045a2d7 @ 0045a2d7 ==== 
 * signature: undefined __fastcall FUN_0045a2d7(void * param_1)
 * body: 0045a2d7-0045a494
 */

void __fastcall FUN_0045a2d7(void *param_1)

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
  FUN_0045ab90((int)param_1);
  puVar2 = (undefined4 *)((int)param_1 + 0x1dc);
  puVar3 = (undefined4 *)&stack0xffffffac;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0045ab00((int)param_1);
  puVar2 = (undefined4 *)((int)param_1 + 0x21c);
  puVar3 = (undefined4 *)&stack0xffffffac;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0044e5e0((int)param_1);
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d_____TEXTURE__error_setting_00497dd8);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d_____COLORKEY__error_settin_00497e1c);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d_____ZBUFFER__error_setting_00497e60);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x25c) + 0x5c))();
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d_____BLENDING__error_settin_00497ea4);
  }
  FUN_0045ac20(param_1,*(int *)((int)param_1 + 0x27c));
  return;
}


