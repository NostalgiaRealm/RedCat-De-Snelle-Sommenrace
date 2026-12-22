
/* ==== FUN_0040cce0 @ 0040cce0 ==== 
 * signature: undefined4 __thiscall FUN_0040cce0(void * this, int param_1)
 * body: 0040cce0-0040ccfb
 */

undefined4 __thiscall FUN_0040cce0(void *this,int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
  if (puVar1 == *(undefined4 **)((int)this + 8)) {
    return 0xffffffff;
  }
  return *puVar1;
}


