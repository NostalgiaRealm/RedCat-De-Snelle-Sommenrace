
/* ==== FUN_1000d5c6 @ 1000d5c6 ==== 
 * signature: undefined __thiscall FUN_1000d5c6(void * this, undefined4 * param_1)
 * body: 1000d5c6-1000d5f1
 */

void __thiscall FUN_1000d5c6(void *this,undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x10));
    *param_1 = *(undefined4 *)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xc) = param_1;
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x10));
  }
  return;
}


