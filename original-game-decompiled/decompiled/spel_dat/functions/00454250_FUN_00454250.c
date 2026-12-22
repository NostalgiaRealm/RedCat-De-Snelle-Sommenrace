
/* ==== FUN_00454250 @ 00454250 ==== 
 * signature: int __thiscall FUN_00454250(void * this, int param_1)
 * body: 00454250-00454281
 */

int __thiscall FUN_00454250(void *this,int param_1)

{
  if ((param_1 < 0) || (0xb < param_1)) {
    FUN_00483730((byte *)s__s__d____Illegal_index__d_004bd168);
  }
  return (int)this + param_1 * 8 + 0x30;
}


