
/* ==== FUN_0043dc70 @ 0043dc70 ==== 
 * signature: bool __thiscall FUN_0043dc70(void * this, int param_1)
 * body: 0043dc70-0043dcb9
 */

bool __thiscall FUN_0043dc70(void *this,int param_1)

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


