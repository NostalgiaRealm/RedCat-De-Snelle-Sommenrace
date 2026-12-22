
/* ==== FUN_0041d297 @ 0041d297 ==== 
 * signature: undefined __thiscall FUN_0041d297(void * this, undefined4 * param_1)
 * body: 0041d297-0041d2d6
 */

void __thiscall FUN_0041d297(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041d4a0((int)this);
  if (iVar1 == *(int *)((int)this + 0x30)) {
    FUN_0041d500(this);
    FUN_0041d570(this,param_1);
    *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
  }
  return;
}


