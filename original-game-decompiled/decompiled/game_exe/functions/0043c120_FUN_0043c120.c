
/* ==== FUN_0043c120 @ 0043c120 ==== 
 * signature: undefined1 __thiscall FUN_0043c120(void * this, int param_1)
 * body: 0043c120-0043c1ca
 */

undefined1 __thiscall FUN_0043c120(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_004611f0(s__s__d____illegal_keypress_index___00493244);
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_004611f0(s__s__d____direct_input_device_was_004922dc);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))
                    (*(int **)((int)this + 8),0x100,(int)this + 0xbe);
  if (iVar1 == -0x7ff8ffe2) {
    (**(code **)(*(int *)this + 0x10))();
    return *(undefined1 *)((int)this + param_1 + 0xbe);
  }
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____error_keyispressed_<_s>_00493284);
  }
  return *(undefined1 *)((int)this + param_1 + 0xbe);
}


