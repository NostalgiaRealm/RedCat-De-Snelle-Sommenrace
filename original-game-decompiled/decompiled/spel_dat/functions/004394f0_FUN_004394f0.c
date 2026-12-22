
/* ==== FUN_004394f0 @ 004394f0 ==== 
 * signature: undefined __thiscall FUN_004394f0(void * this, undefined4 param_1)
 * body: 004394f0-0043953d
 */

void __thiscall FUN_004394f0(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x290) = param_1;
  if (*(int *)((int)this + 0x27c) != 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(int **)((int)this + 0x25c),6,*(undefined4 *)((int)this + 0x290));
    if (iVar1 != 0) {
      FUN_0047e280(iVar1);
      FUN_00483730((byte *)s__s__d_____FOG__error_setting_ren_004ab424);
    }
  }
  return;
}


