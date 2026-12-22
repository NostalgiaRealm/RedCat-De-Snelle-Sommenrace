
/* ==== FUN_004398d2 @ 004398d2 ==== 
 * signature: undefined __thiscall FUN_004398d2(void * this, undefined4 param_1)
 * body: 004398d2-004398df
 */

void __thiscall FUN_004398d2(void *this,undefined4 param_1)

{
  int iVar1;
  
  if (*(int *)this == 0) {
    FUN_00465b80(s__s__d____effect_not_created_00498d0c);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x18))
                    (*(int **)((int)this + 0x1c),(int)this + 0x20,param_1);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____di_effect_set_parameter_00498bdc);
  }
  return;
}


