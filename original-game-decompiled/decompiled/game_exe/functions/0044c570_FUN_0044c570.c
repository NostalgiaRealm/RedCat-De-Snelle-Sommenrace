
/* ==== FUN_0044c570 @ 0044c570 ==== 
 * signature: undefined4 * __thiscall FUN_0044c570(void * this, undefined4 * param_1, int param_2)
 * body: 0044c570-0044c5d0
 */

undefined4 * __thiscall FUN_0044c570(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_FUN_0047de78;
  puVar2 = this;
  for (iVar1 = 0x87; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
  }
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  *(undefined4 *)((int)this + 0x224) = 0xffffffff;
  *(undefined4 *)((int)this + 0x228) = 0;
  FUN_0044c610(this,param_2);
  if (*(int *)((int)this + 0x20c) != 0) {
    FUN_0044c640((int)this);
  }
  *(undefined4 *)((int)this + 0x230) = 1;
  return this;
}


