
/* ==== FUN_00439540 @ 00439540 ==== 
 * signature: undefined __thiscall FUN_00439540(void * this, undefined4 param_1)
 * body: 00439540-0043956f
 */

void __thiscall FUN_00439540(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x20))(*(int **)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_0047e280(iVar1);
    FUN_00483730((byte *)s__s__d____error_setting_material_a_004b4ccc);
  }
  return;
}


