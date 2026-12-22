
/* ==== FUN_0045eef5 @ 0045eef5 ==== 
 * signature: undefined4 __thiscall FUN_0045eef5(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045eef5-0045effc
 */

undefined4 __thiscall
FUN_0045eef5(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x260) = param_1;
  *(undefined4 *)((int)this + 0x264) = param_2;
  *(undefined4 *)((int)this + 0x268) = param_3;
  *(undefined4 *)((int)this + 0x26c) = param_4;
  FUN_004659d0(s_Creating_d3d_device_with_GUID__d_0049f594);
  iVar1 = *(int *)((int)this + 0x270);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*DAT_0050d4dc + 0x20))
                      (DAT_0050d4dc,&param_1,DAT_0050d65c,(int)this + 0x25c);
  }
  else if (iVar1 == 1) {
    uVar2 = (**(code **)(*DAT_0050d4dc + 0x20))
                      (DAT_0050d4dc,&param_1,DAT_0050d660,(int)this + 0x25c);
  }
  else if (iVar1 == 2) {
    uVar2 = (**(code **)(*DAT_0050d4dc + 0x20))
                      (DAT_0050d4dc,&param_1,DAT_0050d644,(int)this + 0x25c);
  }
  else {
    FUN_00465b80(s__s__d____Illegal_focus_for_3d_de_0049f5c4);
    uVar2 = 0;
  }
  return uVar2;
}


