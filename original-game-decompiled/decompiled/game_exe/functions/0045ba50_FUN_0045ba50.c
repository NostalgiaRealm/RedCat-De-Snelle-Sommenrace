
/* ==== FUN_0045ba50 @ 0045ba50 ==== 
 * signature: undefined __thiscall FUN_0045ba50(void * this, int param_1)
 * body: 0045ba50-0045baf5
 */

void __thiscall FUN_0045ba50(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0044e400((int)this);
  if (*(int *)((int)this + 0x2ac) != param_1) {
    *(int *)((int)this + 0x2ac) = param_1;
    piVar1 = (int *)FUN_0045af80(&DAT_00505b18,*(int *)((int)this + 0x2ac));
    iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),1,*(undefined4 *)(*piVar1 + 0x50));
    if (iVar2 != 0) {
      FUN_004599b0(iVar2);
      FUN_004611f0(s__s__d_____MATERIAL__error_settin_00498240);
    }
  }
  return;
}


