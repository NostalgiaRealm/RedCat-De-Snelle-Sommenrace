
/* ==== FUN_00449480 @ 00449480 ==== 
 * signature: undefined __thiscall FUN_00449480(void * this, undefined4 * param_1)
 * body: 00449480-004494fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00449480(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x9a) == 0) {
    param_1[6] = ABS((float)param_1[6]) * _DAT_0050d0c0 +
                 *(float *)(DAT_0050d070 + 0x34 + *(int *)((int)this + 0x56) * 0x48);
    param_1[7] = ABS((float)param_1[7]) * _DAT_0050d0c4 +
                 *(float *)(DAT_0050d070 + 0x38 + *(int *)((int)this + 0x56) * 0x48);
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 0x8a) + *(int *)((int)this + 0x92) * 0x20);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(int *)((int)this + 0x92) = *(int *)((int)this + 0x92) + 1;
  return;
}


