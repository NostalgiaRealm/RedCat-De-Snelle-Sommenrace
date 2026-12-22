
/* ==== FUN_0040c371 @ 0040c371 ==== 
 * signature: undefined __cdecl FUN_0040c371(int param_1)
 * body: 0040c371-0040c474
 */

void __cdecl FUN_0040c371(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  if ((param_1 < 0) || (uVar2 = DAT_0046e058, 1 < param_1)) {
    FUN_00423d00((byte *)s__s__d___RedrawActivePlayerRadioB_00458f74);
    uVar2 = DAT_0046e058;
  }
  while (uVar2 < DAT_0045824c) {
    if (DAT_0045b0c8 == uVar2) {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00458fb8,0x223,
                           *(int *)(param_1 * 0xb4 + 0x458ad4),2);
    }
    else {
      iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00458fe4,0x228,
                           *(int *)(&DAT_00458ab4 + param_1 * 0xb4),0);
    }
    iVar3 = 6;
    FUN_00427340(1,iVar1,*(undefined4 *)(param_1 * 0xb4 + 0x458b08),
                 *(int *)(&DAT_00458264 + local_8 * 4),6,iVar1);
    local_8 = local_8 + 1;
    uVar2 = iVar3 + 1;
  }
  return;
}


