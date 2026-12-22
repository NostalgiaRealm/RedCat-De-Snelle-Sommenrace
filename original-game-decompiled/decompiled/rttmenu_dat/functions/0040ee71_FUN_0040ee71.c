
/* ==== FUN_0040ee71 @ 0040ee71 ==== 
 * signature: undefined __stdcall FUN_0040ee71(void)
 * body: 0040ee71-0040efdc
 */

void FUN_0040ee71(void)

{
  int iVar1;
  size_t sVar2;
  int *extraout_ECX;
  longlong lVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint in_stack_ffffff9c;
  int local_60;
  uint local_5c [16];
  undefined4 local_1b;
  undefined4 local_13;
  int local_c [2];
  
  local_c[1] = 0;
  uVar6 = 6;
  iVar5 = 100;
  uVar4 = 0x7f;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a690,0xfc,0x20,0);
  FUN_00427340(1,iVar1,uVar4,iVar5,uVar6,in_stack_ffffff9c);
  FUN_00418872(local_c,local_c + 1,0x280,&DAT_0045a6bc);
  iVar1 = 0x77;
  FUN_0040efdd();
  for (local_60 = 0; local_60 < 10; local_60 = local_60 + 1) {
    FUN_0043f300(local_5c,(uint *)(&DAT_0046f170 + local_60 * 0x4d));
    local_1b = *(undefined4 *)(&DAT_0046f1b1 + local_60 * 0x4d);
    local_13 = *(undefined4 *)(&DAT_0046f1b9 + local_60 * 0x4d);
    sVar2 = _strlen((char *)local_5c);
    if (sVar2 != 0) {
      FUN_004257c0(1,0x90,iVar1,&DAT_0045a6c0);
      FUN_004257c0(1,0x12f,iVar1,&DAT_0045a6c4);
      FUN_004257c0(1,0x17d,iVar1,&DAT_0045a6c8);
      lVar3 = __ftol();
      iVar1 = (int)lVar3;
    }
  }
  FUN_00426200();
  FUN_00426fa0(1,0,0x7f,100,0x1e2,0x1c7,0x7f,100,0x1e2,0x1c7,0);
  FUN_00426260(extraout_ECX);
  return;
}


