
/* ==== FUN_0043fcc0 @ 0043fcc0 ==== 
 * signature: undefined1 __thiscall FUN_0043fcc0(void * this, int param_1)
 * body: 0043fcc0-0043fd6a
 */

undefined1 __thiscall FUN_0043fcc0(void *this,int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (0xff < param_1)) {
    FUN_00465b80(s__s__d____illegal_keypress_index___0049a794);
  }
  if (*(int *)((int)this + 0x3c) == 0) {
    FUN_00465b80(s__s__d____direct_input_device_was_0049982c);
  }
  iVar1 = (**(code **)(**(int **)((int)this + 8) + 0x24))
                    (*(int **)((int)this + 8),0x100,(int)this + 0xbe);
  if (iVar1 == -0x7ff8ffe2) {
    (**(code **)(*(int *)this + 0x10))();
    return *(undefined1 *)((int)this + param_1 + 0xbe);
  }
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____error_keyispressed_<_s>_0049a7d4);
  }
  return *(undefined1 *)((int)this + param_1 + 0xbe);
}


