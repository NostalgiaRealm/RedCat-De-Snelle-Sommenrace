
/* ==== FUN_00447250 @ 00447250 ==== 
 * signature: undefined __thiscall FUN_00447250(void * this, undefined4 param_1)
 * body: 00447250-00447337
 */

void __thiscall FUN_00447250(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00483530((byte *)s___s_Setting_animation__d_at_line_004b90dc);
  if (*(int *)((int)this + 0x60) != 0) {
    uVar4 = 0;
    **(undefined4 **)((int)this + 0x40) = param_1;
    *(undefined4 *)((int)this + 100) = param_1;
    iVar2 = *(int *)((int)this + 0x28);
    iVar3 = FUN_004478d0((int)this);
    FUN_00446b40((void *)(iVar3 * 0x60 + iVar2),uVar4);
    FUN_00483530((byte *)s_SUCCEEDED_004b9100);
    return;
  }
  if (*(int *)((int)this + 0x60) != 0) {
    puVar1 = *(undefined4 **)((int)this + 0x50);
    if (puVar1 != *(undefined4 **)((int)this + 0x4c)) {
      *(undefined4 **)((int)this + 0x50) = puVar1 + 1;
      if (puVar1 + 1 == *(undefined4 **)((int)this + 0x4c)) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
        FUN_00434a40((int)this + 0x34);
        *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + 1;
        return;
      }
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + 1;
        return;
      }
      goto LAB_004472dc;
    }
  }
  FUN_00434a40((int)this + 0x34);
  puVar1 = *(undefined4 **)((int)this + 0x50);
  *(undefined4 **)((int)this + 0x50) = puVar1 + 1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
LAB_004472dc:
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + 1;
  return;
}


