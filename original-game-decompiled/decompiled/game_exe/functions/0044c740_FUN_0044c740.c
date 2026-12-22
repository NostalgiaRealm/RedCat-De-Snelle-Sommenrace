
/* ==== FUN_0044c740 @ 0044c740 ==== 
 * signature: undefined __thiscall FUN_0044c740(void * this, int param_1)
 * body: 0044c740-0044c7a2
 */

void __thiscall FUN_0044c740(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0044ca50((int)this);
  if (uVar1 != 0) {
    iVar2 = (param_1 * *(int *)((int)this + 0x224)) / 100 + *(int *)((int)this + 0x224);
    if (iVar2 < 100) {
      iVar2 = 100;
    }
    if (100000 < iVar2) {
      iVar2 = 100000;
    }
    FUN_0046b820(*(int *)((int)this + 0x220),iVar2);
    *(int *)((int)this + 0x228) = param_1;
  }
  return;
}


