
/* ==== FUN_00451db0 @ 00451db0 ==== 
 * signature: undefined __thiscall FUN_00451db0(void * this, undefined4 * param_1)
 * body: 00451db0-00451ddb
 */

void __thiscall FUN_00451db0(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x48) = *param_1;
  *(undefined4 *)((int)this + 0x58) = 1;
  if (*(int *)((int)this + 0x5c) == 1) {
    *(undefined4 *)((int)this + 0x58) = 0;
    (**(code **)(**(int **)((int)this + 0x54) + 0xc))(*(int **)((int)this + 0x54),this);
  }
  return;
}


