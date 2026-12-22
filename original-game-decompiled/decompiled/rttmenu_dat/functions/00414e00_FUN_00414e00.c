
/* ==== FUN_00414e00 @ 00414e00 ==== 
 * signature: int __thiscall FUN_00414e00(void * this, POINT * param_1)
 * body: 00414e00-00414f6c
 */

int __thiscall FUN_00414e00(void *this,POINT *param_1)

{
  BOOL BVar1;
  LONG *pLVar2;
  LONG local_40 [4];
  LONG local_30 [4];
  int local_20;
  int local_1c;
  int local_18;
  tagRECT local_14;
  
  local_18 = 0;
  local_14.left = *(LONG *)((int)this + 0x29);
  local_14.top = *(LONG *)((int)this + 0x2d);
  local_14.right = *(LONG *)((int)this + 0x31);
  local_14.bottom = *(LONG *)((int)this + 0x35);
  FUN_00415957(this,local_30);
  local_14.left = *(LONG *)((int)this + 0x29);
  local_14.top = *(LONG *)((int)this + 0x2d);
  local_14.right = *(LONG *)((int)this + 0x31);
  local_14.bottom = *(LONG *)((int)this + 0x35);
  OffsetRect(&local_14,*(int *)((int)this + 9),*(int *)((int)this + 0xd));
  BVar1 = PtInRect(&local_14,*param_1);
  if (BVar1 != 0) {
    pLVar2 = FUN_00415957(this,local_40);
    local_20 = *pLVar2;
    local_1c = pLVar2[1];
    local_14.right = pLVar2[2];
    local_14.bottom = pLVar2[3];
    local_14.left = local_20;
    local_14.top = local_1c;
    BVar1 = PtInRect(&local_14,*param_1);
    if (BVar1 == 0) {
      if ((*(int *)((int)this + 0x21) == *(int *)((int)this + 0x1d)) ||
         (*(int *)((int)this + 0x21) == *(int *)((int)this + 0x19))) {
        local_18 = (-(uint)(*(int *)((int)this + 0x21) != *(int *)((int)this + 0x1d)) & 2) + 1;
      }
      else if (*(int *)((int)this + 4) == 0) {
        local_18 = ((local_20 <= param_1->x) - 1 & 0xfffffffe) + 3;
      }
      else {
        local_18 = ((local_1c <= param_1->y) - 1 & 0xfffffffe) + 3;
      }
    }
    else {
      local_18 = 2;
    }
  }
  return local_18;
}


