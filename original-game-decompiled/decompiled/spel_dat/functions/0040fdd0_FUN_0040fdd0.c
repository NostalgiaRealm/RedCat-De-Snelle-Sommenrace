
/* ==== FUN_0040fdd0 @ 0040fdd0 ==== 
 * signature: undefined __fastcall FUN_0040fdd0(int param_1)
 * body: 0040fdd0-0040fe58
 */

void __fastcall FUN_0040fdd0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  byte local_1c [4];
  char local_18 [4];
  char local_14 [2];
  char local_12;
  CHAR local_10 [16];
  
  local_1c = (byte  [4])s_REACTION_d_004a7554._0_4_;
  local_18 = (char  [4])s_REACTION_d_004a7554._4_4_;
  local_14 = (char  [2])s_REACTION_d_004a7554._8_2_;
  local_12 = s_REACTION_d_004a7554[10];
  iVar3 = 0;
  puVar2 = (undefined4 *)(param_1 + 0xb4);
  do {
    iVar3 = iVar3 + 1;
    FUN_0048fe9b(local_10,0x10,local_1c);
    uVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,local_10);
    FUN_00483530((byte *)s__s__d____Read_key__s____d___004a7598);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 5);
  return;
}


