
/* ==== FUN_004163a2 @ 004163a2 ==== 
 * signature: undefined4 __thiscall FUN_004163a2(void * this, undefined4 param_1, char param_2)
 * body: 004163a2-004163d0
 */

undefined4 __thiscall FUN_004163a2(void *this,undefined4 param_1,char param_2)

{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  if (param_2 == '\x01') {
    FUN_004165c3(this);
  }
  return param_1;
}


