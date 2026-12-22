
/* ==== FUN_00458e20 @ 00458e20 ==== 
 * signature: undefined __thiscall FUN_00458e20(void * this, int param_1)
 * body: 00458e20-00458eab
 */

void __thiscall FUN_00458e20(void *this,int param_1)

{
  int iVar1;
  
  FUN_0044e400((int)this);
  if (*(int *)((int)this + 0x2c4) != param_1) {
    *(int *)((int)this + 0x2c4) = param_1;
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                      (*(undefined4 *)((int)this + 0x25c),8,*(undefined4 *)((int)this + 0x2c4));
    if (iVar1 != 0) {
      FUN_004599b0(iVar1);
      FUN_004611f0(s__s__d_____FILL_MODE__error_setti_0049785c);
    }
  }
  return;
}


