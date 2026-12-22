
/* ==== FUN_0040fc60 @ 0040fc60 ==== 
 * signature: undefined __fastcall FUN_0040fc60(int param_1)
 * body: 0040fc60-0040fd30
 */

void __fastcall FUN_0040fc60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  byte local_60 [4];
  char local_5c [4];
  char local_58 [4];
  char local_54 [4];
  char local_50;
  CHAR local_4c [24];
  byte local_34 [52];
  
  local_60 = (byte  [4])s_MAX_BONUS_DIST_d_004a747c._0_4_;
  local_58 = (char  [4])s_MAX_BONUS_DIST_d_004a747c._8_4_;
  local_5c = (char  [4])s_MAX_BONUS_DIST_d_004a747c._4_4_;
  local_50 = s_MAX_BONUS_DIST_d_004a747c[0x10];
  local_54 = (char  [4])s_MAX_BONUS_DIST_d_004a747c._12_4_;
  iVar1 = 0;
  puVar5 = (undefined4 *)(param_1 + 0x50);
  do {
    iVar1 = iVar1 + 1;
    FUN_0048fe9b(local_4c,0x16,local_60);
    local_34[0] = 0;
    FUN_00485610(PTR_s_RCR_GLOBAL_004a7308,local_4c,(LPSTR)local_34,0x32);
    FUN_00483530((byte *)s__s__d____Read_key__s____s___004a74c8);
    iVar2 = FUN_00485660(local_34,(uint *)&DAT_004a74e8);
    iVar4 = 0;
    do {
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_004857c0(iVar4);
        iVar2 = iVar2 + -1;
      }
      *puVar5 = uVar3;
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < 4);
  } while (iVar1 < 5);
  return;
}


