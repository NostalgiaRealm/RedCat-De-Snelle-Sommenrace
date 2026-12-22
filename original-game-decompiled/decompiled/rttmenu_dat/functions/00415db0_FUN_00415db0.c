
/* ==== FUN_00415db0 @ 00415db0 ==== 
 * signature: undefined4 * __thiscall FUN_00415db0(void * this, undefined4 * param_1)
 * body: 00415db0-00415e23
 */

undefined4 * __thiscall FUN_00415db0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_sc_00454710,0x70,*(int *)((int)this + 0x11),0
                      );
  uVar1 = *(undefined4 *)(DAT_00473648 + 8 + iVar3 * 0x20);
  uVar2 = *(undefined4 *)(DAT_00473648 + 0xc + iVar3 * 0x20);
  FUN_00423b10((byte *)s_width___height___d___d__0045ece4);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}


