
/* ==== FUN_00459350 @ 00459350 ==== 
 * signature: int __thiscall FUN_00459350(void * this, uint param_1)
 * body: 00459350-00459390
 */

int __thiscall FUN_00459350(void *this,uint param_1)

{
  if ((*(int *)((int)this + 4) == 0) ||
     ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 5) <= param_1)) {
    FUN_00483730((byte *)s__s__d____color_index_invalid_004be808);
  }
  return param_1 * 0x20 + *(int *)((int)this + 4);
}


