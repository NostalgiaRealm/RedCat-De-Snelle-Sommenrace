
/* ==== FUN_00434d40 @ 00434d40 ==== 
 * signature: int __thiscall FUN_00434d40(void * this, int param_1)
 * body: 00434d40-00434d8d
 */

int __thiscall FUN_00434d40(void *this,int param_1)

{
  if (*(int *)((int)this + 0xc) == *(int *)(param_1 + 0xc)) {
    return *(int *)((int)this + 8) - *(int *)(param_1 + 8) >> 2;
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_1 + 8) >> 2) +
         ((*(int *)((int)this + 0xc) - *(int *)(param_1 + 0xc) >> 2) + 0x3fffff) * 0x400 +
         (*(int *)((int)this + 8) - *(int *)this >> 2);
}


