
/* ==== FUN_00465650 @ 00465650 ==== 
 * signature: undefined __thiscall FUN_00465650(void * this, undefined4 param_1)
 * body: 00465650-0046569e
 */

void __thiscall FUN_00465650(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x34))
                    (*(undefined4 *)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_0045e410(iVar1);
    FUN_00465b80(s__s__d____error_adding_light_to_v_004a0f8c);
  }
  return;
}


