
/* ==== FUN_0045f680 @ 0045f680 ==== 
 * signature: undefined __thiscall FUN_0045f680(void * this, int param_1)
 * body: 0045f680-0045f98a
 */

void __thiscall FUN_0045f680(void *this,int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  IUnknown *pIVar3;
  IUnknown local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  FUN_00452b40((int)this);
  *(int *)((int)this + 0x27c) = param_1;
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),0x1c,param_1);
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),0x22,*(undefined4 *)((int)this + 0x280));
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),7,*(undefined4 *)((int)this + 0x288));
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),5,*(undefined4 *)((int)this + 0x28c));
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),6,*(undefined4 *)((int)this + 0x290));
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),4,*(undefined4 *)((int)this + 0x284));
  if (local_8 != 0) {
    FUN_0045e410(local_8);
    FUN_00465b80(s__s__d_____FOG__error_setting_ren_0048d894);
  }
  if (param_1 == 0) {
    if (DAT_0049fe10 != -1) {
      piVar2 = (int *)FUN_004658f0(&DAT_0050d490,DAT_0049fe10);
      FUN_00430d10(*piVar2);
    }
  }
  else {
    local_10 = (float)(*(int *)((int)this + 0x280) >> 0x10);
    local_14 = (float)(*(int *)((int)this + 0x280) >> 8 & 0xff);
    local_c = (float)(*(uint *)((int)this + 0x280) & 0xff);
    FUN_00409800(local_20,local_10 / 255.0,local_14 / 255.0,local_c / 255.0);
    pIVar3 = local_20;
    puVar1 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049f6fc);
    ATL::CDynamicAccessor::ReleaseAccessors((CDynamicAccessor *)*puVar1,pIVar3);
    piVar2 = (int *)FUN_004658f0(&DAT_0050d490,DAT_0049f6fc);
    FUN_00430d10(*piVar2);
  }
  return;
}


