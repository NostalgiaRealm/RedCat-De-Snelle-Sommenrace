
/* ==== FUN_0040e0c3 @ 0040e0c3 ==== 
 * signature: undefined __cdecl FUN_0040e0c3(int param_1)
 * body: 0040e0c3-0040e1d0
 */

void __cdecl FUN_0040e0c3(int param_1)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  int *piVar3;
  int iVar4;
  int local_8;
  
  local_8 = 0;
  if ((param_1 < 0) || (0 < param_1)) {
    FUN_00423d00((byte *)s__s__d___RedrawActivePlayerRadioB_0045a17c);
  }
  FUN_00426200();
  piVar2 = DAT_0046e110;
  piVar3 = DAT_0046e110;
  while (piVar3 < DAT_0045944c) {
    if (DAT_0045b0c8 == piVar3) {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a1c0,0x131,
                           *(int *)(param_1 * 0xb4 + 0x45a00c),2);
    }
    else {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a1ec,0x136,
                           *(int *)(&DAT_00459fec + param_1 * 0xb4),0);
    }
    iVar4 = 6;
    FUN_00427340(0,iVar1,*(undefined4 *)(param_1 * 0xb4 + 0x45a040),
                 *(int *)(&DAT_00459464 + local_8 * 4),6,iVar1);
    local_8 = local_8 + 1;
    piVar2 = extraout_ECX;
    piVar3 = (int *)(iVar4 + 1);
  }
  FUN_00426260(piVar2);
  return;
}


