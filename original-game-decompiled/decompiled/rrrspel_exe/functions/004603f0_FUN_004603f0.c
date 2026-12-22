
/* ==== FUN_004603f0 @ 004603f0 ==== 
 * signature: undefined __thiscall FUN_004603f0(void * this, int param_1)
 * body: 004603f0-00460495
 */

void __thiscall FUN_004603f0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_00452b40((int)this);
  if (*(int *)((int)this + 0x2ac) != param_1) {
    *(int *)((int)this + 0x2ac) = param_1;
    piVar1 = (int *)FUN_004658f0(&DAT_0050d490,*(int *)((int)this + 0x2ac));
    iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(undefined4 *)((int)this + 0x25c),1,*(undefined4 *)(*piVar1 + 0x50));
    if (iVar2 != 0) {
      FUN_0045e410(iVar2);
      FUN_00465b80(s__s__d_____MATERIAL__error_settin_0049f8f8);
    }
  }
  return;
}


