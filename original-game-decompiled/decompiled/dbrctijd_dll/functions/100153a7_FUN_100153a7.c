
/* ==== FUN_100153a7 @ 100153a7 ==== 
 * signature: undefined __thiscall FUN_100153a7(void * this, int param_1, int param_2)
 * body: 100153a7-100153eb
 */

void __thiscall FUN_100153a7(void *this,int param_1,int param_2)

{
  void *_Dst;
  
  if (*(LPVOID *)((int)this + 4) != (LPVOID)0x0) {
    FUN_1001569e(*(LPVOID *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (param_2 != 0) {
    _Dst = FUN_10015675(param_1 << 2);
    *(void **)((int)this + 4) = _Dst;
    _memset(_Dst,0,param_1 << 2);
  }
  *(int *)((int)this + 8) = param_1;
  return;
}


