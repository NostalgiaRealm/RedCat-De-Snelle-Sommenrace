
/* ==== FUN_00464bc0 @ 00464bc0 ==== 
 * signature: undefined __thiscall FUN_00464bc0(void * this, undefined4 param_1)
 * body: 00464bc0-00464c07
 */

void __thiscall FUN_00464bc0(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + *(int *)((int)this + 400) * 4) = param_1;
  iVar1 = *(int *)((int)this + 400) + 1;
  *(int *)((int)this + 400) = iVar1;
  if (99 < iVar1) {
    FUN_00483530((byte *)s__s___d__num_alphaobjects_>_max___004c08a8);
    *(undefined4 *)((int)this + 400) = 99;
  }
  return;
}


