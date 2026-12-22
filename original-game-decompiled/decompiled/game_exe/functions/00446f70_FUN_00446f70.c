
/* ==== FUN_00446f70 @ 00446f70 ==== 
 * signature: undefined __thiscall FUN_00446f70(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 00446f70-00446f9d
 */

void __thiscall
FUN_00446f70(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)((int)this + 0xa0) = param_1;
  *(undefined4 *)((int)this + 0xa4) = param_2;
  *(undefined4 *)((int)this + 0x70) = 1;
  *(undefined4 *)((int)this + 0xa8) = param_3;
  *(undefined4 *)((int)this + 0xac) = param_4;
  return;
}


