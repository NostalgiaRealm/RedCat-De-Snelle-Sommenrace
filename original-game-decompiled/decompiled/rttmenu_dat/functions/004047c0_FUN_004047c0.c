
/* ==== FUN_004047c0 @ 004047c0 ==== 
 * signature: undefined4 * __thiscall FUN_004047c0(void * this, undefined4 * param_1)
 * body: 004047c0-0040481e
 */

undefined4 * __thiscall FUN_004047c0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_sc_00454710,0x66,*(int *)((int)this + 0x15),0
                      );
  uVar1 = *(undefined4 *)(DAT_00473648 + 0xc + iVar2 * 0x20);
  *param_1 = *(undefined4 *)(DAT_00473648 + 8 + iVar2 * 0x20);
  param_1[1] = uVar1;
  return param_1;
}


