
/* ==== FUN_00415b7d @ 00415b7d ==== 
 * signature: undefined4 __thiscall FUN_00415b7d(void * this, POINT * param_1)
 * body: 00415b7d-00415c64
 */

undefined4 __thiscall FUN_00415b7d(void *this,POINT *param_1)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00414e00(this,param_1);
  if (iVar1 == 0) {
    if (*(int *)((int)this + 4) == 0) {
      if ((*(int *)((int)this + 0xd) + *(int *)((int)this + 0x2d) < param_1->y) &&
         (param_1->y < *(int *)((int)this + 0xd) + *(int *)((int)this + 0x35))) {
        if (param_1->x - *(int *)((int)this + 9) < *(int *)((int)this + 0x29)) {
          local_8 = 1;
        }
        else {
          local_8 = 3;
        }
      }
      else {
        local_8 = 0;
      }
    }
    else if ((*(int *)((int)this + 9) + *(int *)((int)this + 0x29) < param_1->x) &&
            (param_1->x < *(int *)((int)this + 9) + *(int *)((int)this + 0x31))) {
      if (param_1->y - *(int *)((int)this + 0xd) < *(int *)((int)this + 0x2d)) {
        local_8 = 1;
      }
      else {
        local_8 = 3;
      }
    }
    else {
      local_8 = 0;
    }
  }
  else {
    local_8 = 2;
  }
  return local_8;
}


