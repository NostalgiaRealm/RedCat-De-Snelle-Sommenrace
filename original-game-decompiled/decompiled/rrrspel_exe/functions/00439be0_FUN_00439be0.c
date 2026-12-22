
/* ==== FUN_00439be0 @ 00439be0 ==== 
 * signature: undefined __thiscall FUN_00439be0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00439be0-00439c7f
 */

void __thiscall
FUN_00439be0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)((int)this + 0xec);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  bVar4 = (*(byte *)((int)this + 0x68) & 1) != 0;
  if (bVar4) {
    *(undefined4 *)((int)this + 0xec) = param_1;
  }
  uVar2 = (uint)bVar4;
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    *(undefined4 *)((int)this + uVar2 * 4 + 0xec) = param_2;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)this + 0x68) & 4) != 0) {
    *(undefined4 *)((int)this + uVar2 * 4 + 0xec) = param_3;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)this + 0x68) & 8) != 0) {
    *(undefined4 *)((int)this + uVar2 * 4 + 0xec) = param_4;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)this + 0x68) & 0x10) != 0) {
    *(undefined4 *)((int)this + uVar2 * 4 + 0xec) = param_5;
    uVar2 = uVar2 + 1;
  }
  if ((*(byte *)((int)this + 0x68) & 0x20) != 0) {
    *(undefined4 *)((int)this + uVar2 * 4 + 0xec) = param_6;
  }
  if (*(int *)((int)this + 4) == 1) {
    FUN_004398e0(this,*(uint *)((int)this + 0x170) | 0x40);
  }
  return;
}


