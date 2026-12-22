
/* ==== FUN_00452b90 @ 00452b90 ==== 
 * signature: undefined __thiscall FUN_00452b90(void * this, int param_1)
 * body: 00452b90-00452c2e
 */

void __thiscall FUN_00452b90(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00452b40((int)this);
  if (*(int *)((int)this + 0x294) != param_1) {
    *(int *)((int)this + 0x294) = param_1;
    puVar1 = (undefined4 *)FUN_004533a0(&DAT_0050d070,param_1);
    iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),1,*puVar1);
    if (iVar2 != 0) {
      FUN_0045e410(iVar2);
      FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
    }
  }
  return;
}


