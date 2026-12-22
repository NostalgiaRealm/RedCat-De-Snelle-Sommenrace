
/* ==== FUN_0043bf00 @ 0043bf00 ==== 
 * signature: undefined __thiscall FUN_0043bf00(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0043bf00-0043bf87
 */

void __thiscall
FUN_0043bf00(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  local_4 = param_4;
  local_c = param_2;
  local_8 = param_3;
  local_14 = 0x14;
  local_10 = 0x10;
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x18))
                    (*(int **)((int)this + 8),param_1,&local_14);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_00461040(s__s__d____unable_to_set_prop_<_s>_004931d8);
  }
  return;
}


