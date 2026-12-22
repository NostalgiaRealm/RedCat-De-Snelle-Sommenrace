
/* ==== FUN_004062f0 @ 004062f0 ==== 
 * signature: uint __thiscall FUN_004062f0(void * this, byte param_1)
 * body: 004062f0-0040631c
 */

uint __thiscall FUN_004062f0(void *this,byte param_1)

{
  longlong lVar1;
  
  lVar1 = __allshl(param_1,0);
  return *(uint *)((int)this + 4) & (uint)lVar1;
}


