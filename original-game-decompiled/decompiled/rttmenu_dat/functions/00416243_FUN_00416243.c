
/* ==== FUN_00416243 @ 00416243 ==== 
 * signature: undefined4 __thiscall FUN_00416243(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00416243-004162ad
 */

undefined4 __thiscall
FUN_00416243(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = param_5;
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0xc) - *(int *)((int)this + 4);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x10) - *(int *)((int)this + 8);
  FUN_00423b10((byte *)s_TabControl___Setting_animation_t_0045ed04);
  *(undefined4 *)((int)this + 0x28) = param_1;
  return CONCAT31((int3)((uint)this >> 8),1);
}


