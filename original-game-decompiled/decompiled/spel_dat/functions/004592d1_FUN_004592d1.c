
/* ==== FUN_004592d1 @ 004592d1 ==== 
 * signature: int __thiscall FUN_004592d1(void * this, uint param_1)
 * body: 004592d1-004592df
 */

int __thiscall FUN_004592d1(void *this,uint param_1)

{
  if ((*(int *)((int)this + 0x14) == 0) ||
     ((uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x60) <= param_1)) {
    FUN_00483730((byte *)s__s__d____car_index_invalid_004be7b8);
  }
  return param_1 * 0x60 + *(int *)((int)this + 0x14);
}


