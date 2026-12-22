
/* ==== FUN_0045a495 @ 0045a495 ==== 
 * signature: undefined4 __thiscall FUN_0045a495(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045a495-0045a59c
 */

undefined4 __thiscall
FUN_0045a495(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x260) = param_1;
  *(undefined4 *)((int)this + 0x264) = param_2;
  *(undefined4 *)((int)this + 0x268) = param_3;
  *(undefined4 *)((int)this + 0x26c) = param_4;
  FUN_00461040(s_Creating_d3d_device_with_GUID__d_00497edc);
  iVar1 = *(int *)((int)this + 0x270);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*DAT_00505b64 + 0x20))
                      (DAT_00505b64,&param_1,DAT_00505ce4,(int)this + 0x25c);
  }
  else if (iVar1 == 1) {
    uVar2 = (**(code **)(*DAT_00505b64 + 0x20))
                      (DAT_00505b64,&param_1,DAT_00505ce8,(int)this + 0x25c);
  }
  else if (iVar1 == 2) {
    uVar2 = (**(code **)(*DAT_00505b64 + 0x20))
                      (DAT_00505b64,&param_1,DAT_00505ccc,(int)this + 0x25c);
  }
  else {
    FUN_004611f0(s__s__d____Illegal_focus_for_3d_de_00497f0c);
    uVar2 = 0;
  }
  return uVar2;
}


