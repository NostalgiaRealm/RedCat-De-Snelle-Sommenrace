
/* ==== FUN_0045d910 @ 0045d910 ==== 
 * signature: undefined __thiscall FUN_0045d910(void * this, int param_1)
 * body: 0045d910-0045d99b
 */

void __thiscall FUN_0045d910(void *this,int param_1)

{
  int iVar1;
  
  FUN_00452b40((int)this);
  if (*(int *)((int)this + 0x2c4) != param_1) {
    *(int *)((int)this + 0x2c4) = param_1;
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),8,*(undefined4 *)((int)this + 0x2c4));
    if (iVar1 != 0) {
      FUN_0045e410(iVar1);
      FUN_00465b80(s__s__d_____FILL_MODE__error_setti_0049ef14);
    }
  }
  return;
}


