
/* ==== FUN_0043faa0 @ 0043faa0 ==== 
 * signature: undefined __thiscall FUN_0043faa0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043faa0-0043fb27
 */

void __thiscall
FUN_0043faa0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  local_4 = param_4;
  local_c = param_2;
  local_8 = param_3;
  local_14 = 0x14;
  local_10 = 0x10;
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x18))
                    (*(int **)((int)this + 8),param_1,&local_14);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_004659d0(s__s__d____unable_to_set_prop_<_s>_0049a728);
  }
  return;
}


