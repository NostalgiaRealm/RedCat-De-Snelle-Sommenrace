
/* ==== FUN_1000d4d3 @ 1000d4d3 ==== 
 * signature: undefined4 * __thiscall FUN_1000d4d3(void * this, undefined4 param_1, undefined4 param_2)
 * body: 1000d4d3-1000d4fa
 */

undefined4 * __thiscall FUN_1000d4d3(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x10));
  return this;
}


