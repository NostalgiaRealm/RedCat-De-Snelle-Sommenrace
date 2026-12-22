
/* ==== FUN_00422593 @ 00422593 ==== 
 * signature: undefined __thiscall FUN_00422593(void * this, undefined4 param_1)
 * body: 00422593-004225e8
 */

void __thiscall FUN_00422593(void *this,undefined4 param_1)

{
  FUN_0042234a(this);
  *(undefined4 *)((int)this + 5) = 1;
  *(undefined4 *)((int)this + 0xd) = param_1;
  if ((*(int *)((int)this + 0xd) < 3) || (8 < *(int *)((int)this + 0xd))) {
    *(undefined4 *)((int)this + 0xd) = 5;
  }
  *(undefined4 *)((int)this + 0x14) = 1;
  FUN_00422f49(this);
  return;
}


