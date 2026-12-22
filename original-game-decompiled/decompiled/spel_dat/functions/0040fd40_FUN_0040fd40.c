
/* ==== FUN_0040fd40 @ 0040fd40 ==== 
 * signature: undefined __fastcall FUN_0040fd40(int param_1)
 * body: 0040fd40-0040fdc6
 */

void __fastcall FUN_0040fd40(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;
  CHAR local_14 [20];
  
  local_24 = (byte  [4])s_EFFICIENCY_d_004a74ec._0_4_;
  local_20 = (char  [4])s_EFFICIENCY_d_004a74ec._4_4_;
  local_1c = (char  [4])s_EFFICIENCY_d_004a74ec._8_4_;
  local_18 = s_EFFICIENCY_d_004a74ec[0xc];
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xa0);
  do {
    iVar3 = iVar3 + 1;
    FUN_0048fe9b(local_14,0x12,local_24);
    uVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,local_14);
    FUN_00483530((byte *)s__s__d____Read_key__s____d___004a7534);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 5);
  return;
}


