
/* ==== FUN_004063c0 @ 004063c0 ==== 
 * signature: undefined __thiscall FUN_004063c0(void * this, byte param_1)
 * body: 004063c0-00406433
 */

void __thiscall FUN_004063c0(void *this,byte param_1)

{
  longlong lVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  lVar1 = __allshl(param_1,0);
  local_c = (uint)lVar1;
  local_8 = (uint)((ulonglong)lVar1 >> 0x20);
  if ((*(uint *)((int)this + 4) & local_c) != 0 || (*(uint *)((int)this + 8) & local_8) != 0) {
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    *(uint *)((int)this + 4) = *(uint *)((int)this + 4) & ~local_c;
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) & ~local_8;
  }
  return;
}


