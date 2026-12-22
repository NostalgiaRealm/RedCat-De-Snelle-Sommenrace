
/* ==== FUN_0047ebf0 @ 0047ebf0 ==== 
 * signature: undefined4 __thiscall FUN_0047ebf0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0047ebf0-0047ecd0
 */

undefined4 __thiscall
FUN_0047ebf0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x260) = param_1;
  *(undefined4 *)((int)this + 0x264) = param_2;
  *(undefined4 *)((int)this + 0x268) = param_3;
  *(undefined4 *)((int)this + 0x26c) = param_4;
  FUN_00483530((byte *)s_Creating_d3d_device_with_GUID__d_004c3d8c);
  iVar1 = *(int *)((int)this + 0x270);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*DAT_00530b8c + 0x20))
                      (DAT_00530b8c,&param_1,DAT_00530d6c,(int)this + 0x25c);
    return uVar2;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
      FUN_00483730((byte *)s__s__d____Illegal_focus_for_3d_de_004c3d64);
      return 0;
    }
    uVar2 = (**(code **)(*DAT_00530b8c + 0x20))
                      (DAT_00530b8c,&param_1,DAT_00530d50,(int)this + 0x25c);
    return uVar2;
  }
  uVar2 = (**(code **)(*DAT_00530b8c + 0x20))(DAT_00530b8c,&param_1,DAT_00530d70,(int)this + 0x25c);
  return uVar2;
}


