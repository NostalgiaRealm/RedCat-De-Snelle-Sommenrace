
/* ==== FUN_0041cdba @ 0041cdba ==== 
 * signature: uint __stdcall FUN_0041cdba(void)
 * body: 0041cdba-0041ce87
 */

uint FUN_0041cdba(void)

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
  FUN_00423b10((byte *)s__s__d____Switching_to_previous_g_00460768);
  iVar1 = DAT_00472088;
  uVar3 = FUN_00407ade();
  if (iVar1 != DAT_00472088) {
    FUN_00423b10((byte *)s__s__d____Checking_for_HTML_table_004607c0);
    uVar3 = FUN_0043e200();
    if ((uVar3 & 0xff) == 0) {
      uVar6 = 1;
      this = FUN_00412917();
      FUN_0041295a(this,uVar6);
      puVar5 = FUN_00419bff();
      FUN_0041a08a((int)puVar5);
      FUN_00423b10((byte *)s__s__d____Previous_cat_computer_b_00460868);
    }
    else {
      piVar4 = FUN_00419bff();
      FUN_0041ac3d(piVar4);
      FUN_00423b10((byte *)s__s__d____Next_html_based_zoekboe_00460814);
    }
    uVar3 = FUN_00423b10((byte *)s__s__d____Done_switching_to_next_g_004608c0);
  }
  return uVar3 & 0xffffff00;
}


