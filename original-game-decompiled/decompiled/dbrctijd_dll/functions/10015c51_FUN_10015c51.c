
/* ==== FUN_10015c51 @ 10015c51 ==== 
 * signature: undefined __thiscall FUN_10015c51(void * this, BOOL param_1)
 * body: 10015c51-10015c77
 */

void __thiscall FUN_10015c51(void *this,BOOL param_1)

{
  if (*(int **)((int)this + 0x38) == (int *)0x0) {
    EnableWindow(*(HWND *)((int)this + 0x1c),param_1);
  }
  else {
    (**(code **)(**(int **)((int)this + 0x38) + 0xa8))(param_1);
  }
  return;
}


