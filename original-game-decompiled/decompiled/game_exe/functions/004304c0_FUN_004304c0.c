
/* ==== FUN_004304c0 @ 004304c0 ==== 
 * signature: undefined __thiscall FUN_004304c0(void * this, undefined4 param_1)
 * body: 004304c0-004304f2
 */

void __thiscall FUN_004304c0(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x20))(*(int **)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d____error_setting_material_a_0048ea20);
  }
  return;
}


