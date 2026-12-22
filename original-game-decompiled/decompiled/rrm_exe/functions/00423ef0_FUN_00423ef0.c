
/* ==== FUN_00423ef0 @ 00423ef0 ==== 
 * signature: undefined __thiscall FUN_00423ef0(void * this, int param_1)
 * body: 00423ef0-00423f25
 */

void __thiscall FUN_00423ef0(void *this,int param_1)

{
  FUN_00423d20(this);
  *(undefined4 *)((int)this + 5) = 1;
  *(int *)((int)this + 0xd) = param_1;
  if ((param_1 < 3) || (8 < param_1)) {
    *(undefined4 *)((int)this + 0xd) = 5;
  }
  *(undefined4 *)((int)this + 0x14) = 1;
  FUN_00424e00(this);
  return;
}


