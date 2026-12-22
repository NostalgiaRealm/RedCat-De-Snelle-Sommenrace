
/* ==== FUN_0040d3a1 @ 0040d3a1 ==== 
 * signature: undefined __stdcall FUN_0040d3a1(void)
 * body: 0040d3a1-0040d5af
 */

void FUN_0040d3a1(void)

{
  int iVar1;
  uint in_stack_ffffffdc;
  uint uVar2;
  int local_10;
  int local_c;
  
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
  FUN_00426a20(1);
  for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
    if (*(int *)(&DAT_0046fa28 + DAT_00472088 * 0x110) == local_10) {
      local_c = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00459260,0x4d5,
                             *(int *)(&DAT_00458b68 + local_10 * 0x10),1);
    }
    else {
      local_c = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045928c,0x4da,
                             *(int *)(&DAT_00458b68 + local_10 * 0x10),0);
    }
    FUN_00427340(1,local_c,*(undefined4 *)(&DAT_00458b5c + local_10 * 0x10),
                 *(int *)(&DAT_00458b60 + local_10 * 0x10),6,in_stack_ffffffdc);
  }
  uVar2 = *(uint *)(&DAT_0046fa28 + DAT_00472088 * 0x110);
  if (uVar2 == 0) {
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__004592b8,0x4e9,0x45,0);
    FUN_00427340(1,iVar1,0x81,0xe2,6,uVar2);
    FUN_00409caa(1,0xa0,0xbe,0xf3,0x20,0x68);
  }
  else if (uVar2 == 1) {
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__004592e4,0x4f6,0x45,2);
    FUN_00427340(1,iVar1,0x81,0xe2,6,uVar2);
  }
  else if (uVar2 == 2) {
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00459310,0x4fa,0x45,3);
    FUN_00427340(1,iVar1,0x81,0xe2,6,uVar2);
  }
  else {
    FUN_00423d00((byte *)s_Unable_to_load_keymap_0045933c);
  }
  FUN_00411f54(0x458a10);
  FUN_00426ab0(1);
  FUN_00423d90();
  return;
}


