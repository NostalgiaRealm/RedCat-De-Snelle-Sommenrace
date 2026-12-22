
/* ==== FUN_10015a2d @ 10015a2d ==== 
 * signature: undefined __thiscall FUN_10015a2d(void * this, int param_1)
 * body: 10015a2d-10015a54
 */

void __thiscall FUN_10015a2d(void *this,int param_1)

{
  FUN_10015909(this);
  if (param_1 == -1) {
    param_1 = lstrlenA(*(LPCSTR *)this);
  }
  *(int *)(*(int *)this + -8) = param_1;
  *(undefined1 *)(*(int *)this + param_1) = 0;
  return;
}


