
/* ==== FUN_004475f0 @ 004475f0 ==== 
 * signature: undefined __thiscall FUN_004475f0(void * this, undefined4 param_1)
 * body: 004475f0-00447698
 */

void __thiscall FUN_004475f0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  FUN_00483530((byte *)s___s_Adding_animation__d_at_line___004b9294);
  if (*(int *)((int)this + 0x60) == 0) {
LAB_00447644:
    FUN_00434a40((int)this + 0x34);
    puVar1 = *(undefined4 **)((int)this + 0x50);
    *(undefined4 **)((int)this + 0x50) = puVar1 + 1;
  }
  else {
    puVar1 = *(undefined4 **)((int)this + 0x50);
    if (puVar1 == *(undefined4 **)((int)this + 0x4c)) goto LAB_00447644;
    *(undefined4 **)((int)this + 0x50) = puVar1 + 1;
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0x4c)) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
      }
      FUN_00434a40((int)this + 0x34);
      goto LAB_0044765a;
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
LAB_0044765a:
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + 1;
  *(undefined4 *)((int)this + 100) = 0;
  if (*(int *)((int)this + 0x60) != 0) {
    iVar2 = *(int *)((int)this + 0x28);
    iVar3 = FUN_004478d0((int)this);
    FUN_00446e70(iVar3 * 0x60 + iVar2);
  }
  FUN_00483530((byte *)s_SUCCEEDED_004b92b8);
  return;
}


