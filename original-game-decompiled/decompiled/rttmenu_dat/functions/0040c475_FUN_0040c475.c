
/* ==== FUN_0040c475 @ 0040c475 ==== 
 * signature: undefined4 __stdcall FUN_0040c475(void)
 * body: 0040c475-0040c58b
 */

undefined4 FUN_0040c475(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_14;
  int local_10;
  
  uVar5 = 0;
  local_10 = 0;
  iVar1 = FUN_004048d0(0x46dca0);
  DAT_0046e058 = iVar1 - 1;
  DAT_0045824c = iVar1 + 4;
  uVar4 = 6;
  iVar3 = 0x5a;
  uVar2 = 0x8a;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__00459010,0x288,0x46,0);
  uVar4 = FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,uVar5);
  local_14 = DAT_0046e058;
  while (local_14 < DAT_0045824c) {
    if (local_14 == DAT_0045b0c8) {
      FUN_0040c58c(local_10);
    }
    else {
      FUN_004257c0(1,0xbe,*(int *)(&DAT_00458250 + local_10 * 4),&DAT_0045903c);
      FUN_004187e3(1,0x1ae,*(int *)(&DAT_00458250 + local_10 * 4),&DAT_00459040);
    }
    local_10 = local_10 + 1;
    uVar4 = local_14 + 1;
    local_14 = uVar4;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}


