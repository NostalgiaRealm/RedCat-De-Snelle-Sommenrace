
/* ==== FUN_0041e790 @ 0041e790 ==== 
 * signature: void * __thiscall FUN_0041e790(void * this, undefined4 * param_1, uint param_2)
 * body: 0041e790-0041e806
 */

void * __thiscall FUN_0041e790(void *this,undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (-*(int *)((int)this + 8) - 1U <= param_2) {
    FUN_004483c0();
  }
  if (param_2 != 0) {
    uVar1 = *(int *)((int)this + 8) + param_2;
    uVar2 = FUN_004086e0(this,uVar1,'\0');
    if ((uVar2 & 0xff) != 0) {
      FUN_00408670((undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8)),param_1,param_2
                  );
      FUN_00408690(this,uVar1);
    }
  }
  return this;
}


