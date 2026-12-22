
/* ==== FUN_0044e450 @ 0044e450 ==== 
 * signature: undefined __thiscall FUN_0044e450(void * this, int param_1)
 * body: 0044e450-0044e4ee
 */

void __thiscall FUN_0044e450(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0044e400((int)this);
  if (*(int *)((int)this + 0x294) != param_1) {
    *(int *)((int)this + 0x294) = param_1;
    puVar1 = (undefined4 *)FUN_0044ebf0(&DAT_00505708,param_1);
    iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),1,*puVar1);
    if (iVar2 != 0) {
      FUN_004599b0(iVar2);
      FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
    }
  }
  return;
}


