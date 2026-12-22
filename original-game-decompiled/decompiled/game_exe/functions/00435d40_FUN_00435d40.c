
/* ==== FUN_00435d40 @ 00435d40 ==== 
 * signature: undefined __thiscall FUN_00435d40(void * this, undefined4 param_1)
 * body: 00435d40-00435d99
 */

void __thiscall FUN_00435d40(void *this,undefined4 param_1)

{
  int iVar1;
  
  if (*(int *)this == 0) {
    FUN_004611f0(s__s__d____effect_not_created_004917bc);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x18))
                    (*(int **)((int)this + 0x1c),(int)this + 0x20,param_1);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____di_effect_set_parameter_0049168c);
  }
  return;
}


