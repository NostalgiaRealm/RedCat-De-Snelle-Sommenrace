
/* ==== FUN_00430df0 @ 00430df0 ==== 
 * signature: undefined __thiscall FUN_00430df0(void * this, undefined4 param_1)
 * body: 00430df0-00430e22
 */

void __thiscall FUN_00430df0(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x20))(*(int **)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_setting_material_a_00495b08);
  }
  return;
}


