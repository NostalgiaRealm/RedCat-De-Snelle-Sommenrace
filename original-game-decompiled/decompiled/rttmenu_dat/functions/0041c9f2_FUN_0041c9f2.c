
/* ==== FUN_0041c9f2 @ 0041c9f2 ==== 
 * signature: undefined __cdecl FUN_0041c9f2(char param_1)
 * body: 0041c9f2-0041cae5
 */

void __cdecl FUN_0041c9f2(char param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  
  iVar1 = DAT_00472088;
  if (param_1 == '\0') {
    FUN_00423b10((byte *)s__s__d____Switching_to_previous_g_00460564);
    FUN_00407ade();
  }
  else {
    FUN_00423b10((byte *)s__s__d____Switching_to_next_game_d_00460508);
    FUN_00407a2c();
  }
  if (iVar1 != DAT_00472088) {
    FUN_00423b10((byte *)s__s__d____Checking_for_HTML_table_004605c4);
    uVar2 = FUN_0043e200();
    if ((uVar2 & 0xff) == 0) {
      uVar5 = 1;
      puVar3 = FUN_00412917();
      FUN_0041295a(puVar3,uVar5);
      puVar4 = FUN_004222cf();
      FUN_004229a3((int)puVar4);
      FUN_00423b10((byte *)s__s__d____Previous_cat_computer_b_0046066c);
    }
    else {
      FUN_00423b10((byte *)s__s__d____Next_html_based_zoekboe_00460618);
      uVar5 = 1;
      puVar3 = FUN_00412917();
      FUN_0041295a(puVar3,uVar5);
      puVar4 = FUN_004222cf();
      FUN_004229a3((int)puVar4);
    }
    FUN_00423b10((byte *)s__s__d____Done_switching_to_next_g_004606c4);
  }
  return;
}


