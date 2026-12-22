
/* ==== FUN_0041a65f @ 0041a65f ==== 
 * signature: undefined __thiscall FUN_0041a65f(void * this, int param_1)
 * body: 0041a65f-0041a6a9
 */

void __thiscall FUN_0041a65f(void *this,int param_1)

{
  int iVar1;
  
  *(int *)((int)this + 0x516) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x516) = 0;
  }
  iVar1 = FUN_004201c0((int)this + 0x51a);
  if (iVar1 <= param_1) {
    *(int *)((int)this + 0x516) = param_1;
  }
  return;
}


