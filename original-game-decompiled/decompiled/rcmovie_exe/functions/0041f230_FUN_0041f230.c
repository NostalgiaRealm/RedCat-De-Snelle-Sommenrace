
/* ==== FUN_0041f230 @ 0041f230 ==== 
 * signature: undefined __thiscall FUN_0041f230(void * this, int param_1)
 * body: 0041f230-0041f26f
 */

void __thiscall FUN_0041f230(void *this,int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  *(int *)((int)this + 0x2c) = param_1;
  if (param_1 == 1) {
    uVar2 = DAT_00438400;
    pvVar1 = (void *)FUN_0041f090((int)this);
    FUN_0041f030(pvVar1,uVar2);
    return;
  }
  uVar2 = DAT_004383e0;
  if (param_1 != 2) {
    uVar2 = DAT_004383fc;
  }
  pvVar1 = (void *)FUN_0041f090((int)this);
  FUN_0041f030(pvVar1,uVar2);
  return;
}


