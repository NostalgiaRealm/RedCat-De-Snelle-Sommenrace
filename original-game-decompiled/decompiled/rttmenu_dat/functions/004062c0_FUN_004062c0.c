
/* ==== FUN_004062c0 @ 004062c0 ==== 
 * signature: int __thiscall FUN_004062c0(void * this, int param_1)
 * body: 004062c0-004062ed
 */

int __thiscall FUN_004062c0(void *this,int param_1)

{
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return (int)this;
}


