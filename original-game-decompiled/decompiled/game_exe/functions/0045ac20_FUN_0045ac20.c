
/* ==== FUN_0045ac20 @ 0045ac20 ==== 
 * signature: undefined __thiscall FUN_0045ac20(void * this, int param_1)
 * body: 0045ac20-0045af2a
 */

void __thiscall FUN_0045ac20(void *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  IUnknown *pIVar3;
  IUnknown local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  FUN_0044e400((int)this);
  *(int *)((int)this + 0x27c) = param_1;
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),0x1c,param_1);
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),0x22,*(undefined4 *)((int)this + 0x280));
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),7,*(undefined4 *)((int)this + 0x288));
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),5,*(undefined4 *)((int)this + 0x28c));
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),6,*(undefined4 *)((int)this + 0x290));
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),4,*(undefined4 *)((int)this + 0x284));
  if (local_8 != 0) {
    FUN_004599b0(local_8);
    FUN_004611f0(s__s__d_____FOG__error_setting_ren_004867c4);
  }
  if (param_1 == 0) {
    if (DAT_00498758 != -1) {
      piVar2 = (int *)FUN_0045af80(&DAT_00505b18,DAT_00498758);
      FUN_004303e0(*piVar2);
    }
  }
  else {
    local_10 = (float)(*(int *)((int)this + 0x280) >> 0x10);
    local_14 = (float)(*(int *)((int)this + 0x280) >> 8 & 0xff);
    local_c = (float)(*(uint *)((int)this + 0x280) & 0xff);
    FUN_00409730(local_20,local_10 / 255.0,local_14 / 255.0,local_c / 255.0);
    pIVar3 = local_20;
    puVar1 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498044);
    ATL::CDynamicAccessor::ReleaseAccessors((CDynamicAccessor *)*puVar1,pIVar3);
    piVar2 = (int *)FUN_0045af80(&DAT_00505b18,DAT_00498044);
    FUN_004303e0(*piVar2);
  }
  return;
}


