
/* ==== FUN_0041ce88 @ 0041ce88 ==== 
 * signature: uint __stdcall FUN_0041ce88(void)
 * body: 0041ce88-0041cf64
 */

uint FUN_0041ce88(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  undefined *this;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)FUN_0041be79();
  FUN_0041bf59(pcVar2);
  FUN_00423b10((byte *)s__s__d____Switching_to_next_game_00460918);
  iVar1 = DAT_00472088;
  uVar3 = FUN_00407a2c();
  if (iVar1 != DAT_00472088) {
    FUN_00423b10((byte *)s__s__d____Checking_for_HTML_table_0046096c);
    uVar3 = FUN_0043e200();
    if ((uVar3 & 0xff) == 0) {
      uVar6 = 1;
      this = FUN_00412917();
      FUN_0041295a(this,uVar6);
      puVar5 = FUN_00419bff();
      FUN_0041a08a((int)puVar5);
      FUN_00423b10((byte *)s__s__d____Next_cat_computer_based_00460a14);
    }
    else {
      piVar4 = FUN_00419bff();
      FUN_0041ac3d(piVar4);
      FUN_00423b10((byte *)s__s__d____Next_html_based_zoekboe_004609c0);
    }
    uVar3 = FUN_00423b10((byte *)s__s__d____Done_switching_to_next_g_00460a68);
  }
  return uVar3 & 0xffffff00;
}


