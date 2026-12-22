
/* ==== FUN_0043dcb0 @ 0043dcb0 ==== 
 * signature: undefined4 __thiscall FUN_0043dcb0(void * this, undefined4 * param_1, uint param_2)
 * body: 0043dcb0-0043dcf1
 */

undefined4 __thiscall FUN_0043dcb0(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if ((int)param_2 < *(int *)((int)this + 4)) {
    FUN_0043d8e0(s__s__d____Read_buffer_too_small_0046a70c);
  }
  puVar2 = *(undefined4 **)((int)this + 8);
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = *(undefined1 *)puVar2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return CONCAT31((int3)(param_2 >> 8),1);
}


