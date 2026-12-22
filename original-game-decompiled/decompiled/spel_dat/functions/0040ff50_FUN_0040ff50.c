
/* ==== FUN_0040ff50 @ 0040ff50 ==== 
 * signature: undefined __fastcall FUN_0040ff50(int param_1)
 * body: 0040ff50-0040ffcf
 */

void __fastcall FUN_0040ff50(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte local_20 [4];
  char local_1c [4];
  char local_18 [4];
  CHAR local_14 [20];
  
  local_20 = (byte  [4])s_CATCHUP_d_004a7618._0_4_;
  local_1c = (char  [4])s_CATCHUP_d_004a7618._4_4_;
  local_18._0_2_ = s_CATCHUP_d_004a7618._8_2_;
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xe8);
  do {
    iVar3 = iVar3 + 1;
    FUN_0048fe9b(local_14,0x12,local_20);
    uVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,local_14);
    FUN_00483530((byte *)s__s__d____Read_key__s____d___004a765c);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 5);
  return;
}


