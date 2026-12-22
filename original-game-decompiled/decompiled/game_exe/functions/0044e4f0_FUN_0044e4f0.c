
/* ==== FUN_0044e4f0 @ 0044e4f0 ==== 
 * signature: undefined __thiscall FUN_0044e4f0(void * this, int param_1)
 * body: 0044e4f0-0044e56e
 */

void __thiscall FUN_0044e4f0(void *this,int param_1)

{
  if (param_1 == 0) {
    if (*(int *)((int)this + 0x2c8) != 0) {
      *(undefined4 *)((int)this + 0x2c8) = 0;
      (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))(*(undefined4 *)((int)this + 0x25c),0x1b,0)
      ;
    }
  }
  else if (*(int *)((int)this + 0x2c8) == 0) {
    *(undefined4 *)((int)this + 0x2c8) = 1;
    (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))(*(undefined4 *)((int)this + 0x25c),0x1b,1);
  }
  return;
}


