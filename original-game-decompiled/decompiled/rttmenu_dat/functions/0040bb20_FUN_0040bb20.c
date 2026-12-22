
/* ==== FUN_0040bb20 @ 0040bb20 ==== 
 * signature: undefined __cdecl FUN_0040bb20(int param_1)
 * body: 0040bb20-0040bc76
 */

void __cdecl FUN_0040bb20(int param_1)

{
  int iVar1;
  int *extraout_ECX;
  int iVar2;
  
  if ((param_1 < 0) || (0 < param_1)) {
    FUN_00423d00((byte *)s__s__d___RedrawActiveNewPlayerRad_0045809c);
  }
  FUN_00426200();
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
  FUN_00426a20(1);
  iVar2 = 0;
  while ((iVar2 < 7 && (-1 < *(int *)(&DAT_00457f70 + iVar2 * 0x10 + param_1 * 0x74)))) {
    if ((&DAT_00457fd8)[param_1 * 0x1d] == *(int *)(&DAT_00457f70 + iVar2 * 0x10 + param_1 * 0x74))
    {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__004580e4,0xc6,
                           *(int *)(param_1 * 0x74 + 0x457f94),2);
    }
    else {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00458114,0xca,
                           *(int *)(param_1 * 0x74 + 0x457f84),1);
    }
    iVar2 = 6;
    FUN_00427340(1,iVar1,*(undefined4 *)(param_1 * 0x74 + 0x457fc8),
                 *(int *)(param_1 * 0x74 + 0x457fcc),6,iVar1);
    iVar2 = iVar2 + 1;
  }
  FUN_00423d90();
  FUN_00426260(extraout_ECX);
  return;
}


