
/* ==== FUN_00435e20 @ 00435e20 ==== 
 * signature: undefined __thiscall FUN_00435e20(void * this, uint param_1)
 * body: 00435e20-00435e9d
 */

void __thiscall FUN_00435e20(void *this,uint param_1)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = (param_1 & 1) != 0;
  if (bVar2) {
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  uVar1 = (uint)bVar2;
  if ((param_1 & 2) != 0) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x6c) = 4;
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 4) != 0) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x6c) = 8;
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 8) != 0) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x6c) = 0xc;
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 0x10) != 0) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x6c) = 0x10;
    uVar1 = uVar1 + 1;
  }
  if ((param_1 & 0x20) != 0) {
    *(undefined4 *)((int)this + uVar1 * 4 + 0x6c) = 0x14;
    uVar1 = uVar1 + 1;
  }
  *(uint *)((int)this + 0x16c) = uVar1;
  *(uint *)((int)this + 0x3c) = uVar1;
  *(uint *)((int)this + 0x68) = param_1;
  if (*(int *)((int)this + 4) == 1) {
    FUN_00435d40(this,*(uint *)((int)this + 0x170) | 0x20);
  }
  return;
}


