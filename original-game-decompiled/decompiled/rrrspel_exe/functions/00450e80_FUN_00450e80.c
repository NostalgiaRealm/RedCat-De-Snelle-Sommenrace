
/* ==== FUN_00450e80 @ 00450e80 ==== 
 * signature: undefined __thiscall FUN_00450e80(void * this, int param_1)
 * body: 00450e80-00450ee2
 */

void __thiscall FUN_00450e80(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00451190((int)this);
  if (uVar1 != 0) {
    iVar2 = (param_1 * *(int *)((int)this + 0x224)) / 100 + *(int *)((int)this + 0x224);
    if (iVar2 < 100) {
      iVar2 = 100;
    }
    if (100000 < iVar2) {
      iVar2 = 100000;
    }
    FUN_004701b0(*(int *)((int)this + 0x220),iVar2);
    *(int *)((int)this + 0x228) = param_1;
  }
  return;
}


