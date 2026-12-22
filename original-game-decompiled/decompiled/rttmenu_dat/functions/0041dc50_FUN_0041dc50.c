
/* ==== FUN_0041dc50 @ 0041dc50 ==== 
 * signature: undefined __thiscall FUN_0041dc50(void * this, int param_1)
 * body: 0041dc50-0041dcff
 */

void __thiscall FUN_0041dc50(void *this,int param_1)

{
  uint uVar1;
  undefined4 local_14;
  
  uVar1 = (*(int *)((int)this + 8) + param_1 * 8) - *(int *)this >> 3;
  if ((int)uVar1 < 0) {
    local_14 = -(0x1ff - uVar1 >> 9);
  }
  else {
    local_14 = uVar1 >> 9;
  }
  if (local_14 == 0) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_1 * 8;
  }
  else {
    *(uint *)((int)this + 0xc) = *(int *)((int)this + 0xc) + local_14 * 4;
    *(undefined4 *)this = **(undefined4 **)((int)this + 0xc);
    *(int *)((int)this + 4) = *(int *)this + 0x1000;
    *(uint *)((int)this + 8) = *(int *)this + (uVar1 + local_14 * -0x200) * 8;
  }
  return;
}


