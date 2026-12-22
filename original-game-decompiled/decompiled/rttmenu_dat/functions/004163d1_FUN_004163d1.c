
/* ==== FUN_004163d1 @ 004163d1 ==== 
 * signature: undefined4 __thiscall FUN_004163d1(void * this, int param_1)
 * body: 004163d1-0041640a
 */

undefined4 __thiscall FUN_004163d1(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (1 < param_1)) {
    FUN_00423b10((byte *)s_TabControl___Invalid_updatemode_s_0045ed2c);
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)((int)this + 0x24) = param_1;
    uVar1 = *(undefined4 *)((int)this + 0x24);
  }
  return uVar1;
}


