
/* ==== FUN_0040ffd0 @ 0040ffd0 ==== 
 * signature: undefined __fastcall FUN_0040ffd0(int param_1)
 * body: 0040ffd0-00410058
 */

void __fastcall FUN_0040ffd0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte local_28 [4];
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  CHAR local_18 [24];
  
  local_28 = (byte  [4])s_CATCHUP_DUR_d_004a767c._0_4_;
  local_24 = (char  [4])s_CATCHUP_DUR_d_004a767c._4_4_;
  local_20 = (char  [4])s_CATCHUP_DUR_d_004a767c._8_4_;
  local_1c._0_2_ = s_CATCHUP_DUR_d_004a767c._12_2_;
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xfc);
  do {
    iVar3 = iVar3 + 1;
    FUN_0048fe9b(local_18,0x16,local_28);
    uVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,local_18);
    FUN_00483530((byte *)s__s__d____Read_key__s____d___004a76c4);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 5);
  return;
}


