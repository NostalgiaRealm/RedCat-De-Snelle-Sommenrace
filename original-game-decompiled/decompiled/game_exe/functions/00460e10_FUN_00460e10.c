
/* ==== FUN_00460e10 @ 00460e10 ==== 
 * signature: undefined __thiscall FUN_00460e10(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00460e10-00460e52
 */

void __thiscall FUN_00460e10(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = param_3;
  *(undefined4 *)((int)this + 0x5c) = 1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00460dd0((int)this);
  }
  return;
}


