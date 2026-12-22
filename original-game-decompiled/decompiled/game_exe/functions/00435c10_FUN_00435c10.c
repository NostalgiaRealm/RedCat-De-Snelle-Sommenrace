
/* ==== FUN_00435c10 @ 00435c10 ==== 
 * signature: undefined __thiscall FUN_00435c10(void * this, undefined4 param_1, undefined4 param_2)
 * body: 00435c10-00435c64
 */

void __thiscall FUN_00435c10(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)this == 0) {
    FUN_004611f0(s__s__d____effect_not_created_004917bc);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x1c))
                    (*(int **)((int)this + 0x1c),param_1,param_2);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_playing_effect_<__00491600);
  }
  return;
}


