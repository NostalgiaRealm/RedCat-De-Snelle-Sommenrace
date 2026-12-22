
/* ==== FUN_00452c30 @ 00452c30 ==== 
 * signature: undefined __thiscall FUN_00452c30(void * this, int param_1)
 * body: 00452c30-00452cae
 */

void __thiscall FUN_00452c30(void *this,int param_1)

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


