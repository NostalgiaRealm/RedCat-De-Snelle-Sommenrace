
/* ==== FUN_00450970 @ 00450970 ==== 
 * signature: int __thiscall FUN_00450970(void * this, int param_1)
 * body: 00450970-00450997
 */

int __thiscall FUN_00450970(void *this,int param_1)

{
  if (((*(int *)((int)this + 0x10) != 0) && (-1 < param_1)) &&
     (param_1 < *(int *)((int)this + 0x14))) {
    return *(int *)((int)this + 0x10) + param_1 * 0x21c;
  }
  return 0;
}


