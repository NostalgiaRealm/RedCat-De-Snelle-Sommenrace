
/* ==== FUN_0041e6e0 @ 0041e6e0 ==== 
 * signature: void * __thiscall FUN_0041e6e0(void * this, int param_1, uint param_2, uint param_3)
 * body: 0041e6e0-0041e78c
 */

void * __thiscall FUN_0041e6e0(void *this,int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar1 = FUN_00419a50(param_1);
  if (uVar1 < param_2) {
    FUN_004485ec();
  }
  iVar2 = FUN_00419a50(param_1);
  if (iVar2 - param_2 < param_3) {
    param_3 = iVar2 - param_2;
  }
  if (-*(int *)((int)this + 8) - 1U <= param_3) {
    FUN_004483c0();
  }
  if (param_3 != 0) {
    uVar4 = *(int *)((int)this + 8) + param_3;
    uVar1 = FUN_004086e0(this,uVar4,'\0');
    if ((uVar1 & 0xff) != 0) {
      puVar3 = FUN_004084d0(param_1);
      FUN_00408670((undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8)),
                   (undefined4 *)((int)puVar3 + param_2),param_3);
      FUN_00408690(this,uVar4);
    }
  }
  return this;
}


