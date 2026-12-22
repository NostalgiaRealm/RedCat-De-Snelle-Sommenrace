
/* ==== FUN_0043a0d0 @ 0043a0d0 ==== 
 * signature: bool __thiscall FUN_0043a0d0(void * this, int param_1)
 * body: 0043a0d0-0043a119
 */

bool __thiscall FUN_0043a0d0(void *this,int param_1)

{
  if (param_1 == -1) {
    return false;
  }
  if (param_1 == *(int *)((int)this + 0x56)) {
    return true;
  }
  if (param_1 == *(int *)((int)this + 0x5a)) {
    return true;
  }
  if (param_1 == *(int *)((int)this + 0x5e)) {
    return true;
  }
  return param_1 == *(int *)((int)this + 0x62);
}


