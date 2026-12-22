
/* ==== FUN_00410104 @ 00410104 ==== 
 * signature: undefined4 __cdecl FUN_00410104(int param_1, undefined4 param_2, int param_3)
 * body: 00410104-0041027f
 */

undefined4 __cdecl FUN_00410104(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *piVar6;
  char *in_stack_fffffee0;
  int local_10;
  
  iVar1 = (&DAT_0046f920)[DAT_00472088 * 0x44];
  bVar2 = FUN_00411050();
  if (bVar2) {
    FUN_00407437(iVar1,&stack0xfffffee0,0x104);
    iVar3 = FUN_00417a12(2,(FILE *)&stack0xfffffee0);
    if (iVar3 != 0) {
      FUN_00407350(iVar1);
      FUN_00423b10((byte *)s__s__d____Could_not_load_game_pic_0045ad14);
      local_10 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045ad48,0x1c6,param_3,0);
      bVar2 = false;
    }
  }
  else {
    local_10 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045acbc,0x1b2,param_3,iVar1);
  }
  if (param_1 == 0) {
    FUN_00426200();
  }
  if (bVar2 == false) {
    uVar4 = FUN_00427340(param_1,local_10,0xa0,0x49,6,(uint)in_stack_fffffee0);
    piVar6 = extraout_ECX;
  }
  else {
    if (param_1 == 2) {
      uVar5 = FUN_00423d00((byte *)s__s__d____Can_not_blit_the_loaded_0045ada0);
      return uVar5 & 0xffffff00;
    }
    uVar4 = FUN_00426fa0(2,param_1,0,0,0x130,0x130,0xa0,0x49,0x1d0,0x179,4);
    piVar6 = extraout_ECX_00;
  }
  if (param_1 == 0) {
    uVar4 = FUN_00426260(piVar6);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


