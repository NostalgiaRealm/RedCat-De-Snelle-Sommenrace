
/* ==== FUN_004017d6 @ 004017d6 ==== 
 * signature: undefined __thiscall FUN_004017d6(void * this, undefined4 param_1, char param_2)
 * body: 004017d6-00401826
 */

void __thiscall FUN_004017d6(void *this,undefined4 param_1,char param_2)

{
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_00401636(this,1);
    (**(code **)(*(int *)this + 0xc))();
  }
  FUN_004014ee(this,param_1,param_2);
  (**(code **)(*(int *)this + 8))(*(undefined4 *)((int)this + 4),param_2);
  return;
}


