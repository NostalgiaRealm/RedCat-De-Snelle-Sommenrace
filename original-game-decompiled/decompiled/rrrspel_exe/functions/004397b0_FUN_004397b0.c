
/* ==== FUN_004397b0 @ 004397b0 ==== 
 * signature: undefined __thiscall FUN_004397b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 004397b0-00439804
 */

void __thiscall FUN_004397b0(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)this == 0) {
    FUN_00465b80(s__s__d____effect_not_created_00498d0c);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x1c))
                    (*(int **)((int)this + 0x1c),param_1,param_2);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_playing_effect_<__00498b50);
  }
  return;
}


