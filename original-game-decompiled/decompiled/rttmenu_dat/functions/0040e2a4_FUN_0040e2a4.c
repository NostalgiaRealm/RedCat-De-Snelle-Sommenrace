
/* ==== FUN_0040e2a4 @ 0040e2a4 ==== 
 * signature: undefined __cdecl FUN_0040e2a4(undefined4 param_1)
 * body: 0040e2a4-0040e46f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040e2a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_18;
  int local_14;
  int local_10;
  
  uVar5 = 0;
  local_14 = 0;
  _DAT_0045a090 = param_1;
  iVar1 = FUN_004048d0(0x46e070);
  DAT_0046e110 = iVar1 - 1;
  DAT_0045944c = iVar1 + 4;
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
  FUN_00426a20(1);
  uVar4 = 6;
  iVar3 = 0x66;
  uVar2 = 200;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a224,0x18b,0xd,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,uVar5);
  for (local_18 = DAT_0046e110; local_18 < DAT_0045944c; local_18 = local_18 + 1) {
    if (local_18 == DAT_0045b0c8) {
      local_10 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a250,0x195,
                              *(int *)(&DAT_00459fec + local_18 * 0x10),2);
      FUN_0040dfac(1,local_14);
    }
    else {
      local_10 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a27c,0x19e,
                              *(int *)(&DAT_00459fec + local_18 * 0x10),0);
      FUN_004257c0(1,0xd2,*(int *)(&DAT_00459450 + local_14 * 4),&DAT_0045a2a8);
      FUN_004187e3(1,0x1bd,*(int *)(&DAT_00459450 + local_14 * 4),&DAT_0045a2ac);
    }
    FUN_00427340(1,local_10,*(undefined4 *)(&DAT_00459fe0 + local_18 * 0x10),
                 *(int *)(&DAT_00459464 + local_14 * 4),6,uVar5);
    local_14 = local_14 + 1;
  }
  FUN_00426ab0(1);
  FUN_00423d90();
  return;
}


