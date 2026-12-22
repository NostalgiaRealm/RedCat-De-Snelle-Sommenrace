
/* ==== FUN_0043e200 @ 0043e200 ==== 
 * signature: undefined4 __stdcall FUN_0043e200(void)
 * body: 0043e200-0043e2b3
 */

uint FUN_0043e200(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((DAT_00483378 == 0) || (DAT_00483374 == 0)) {
    uVar1 = FUN_00423d00((byte *)s__s__d____Database_not_open_0046aa30);
    return uVar1 & 0xffffff00;
  }
  if (*(int *)(DAT_00483374 + 0x1c) == 0) {
    FUN_0043d8e0(s__s__d____Redcat_Megapack_2_datab_0046aad0);
    uVar1 = FUN_00423b10((byte *)s__s__d____Redcat_Megapack_2_datab_0046aad0);
    return uVar1 & 0xffffff00;
  }
  FUN_00423b10((byte *)s__s__d____Found_a_htmldata_databa_0046aaac);
  iVar2 = c_basetable::move_first(*(c_basetable **)(DAT_00483374 + 0x1c));
  if (iVar2 == 0) {
    uVar1 = FUN_00423b10((byte *)s__s__d____No_html_data_table__thi_0046aa70);
    return uVar1 & 0xffffff00;
  }
  uVar3 = FUN_00423b10((byte *)s__s__d____html_data_table_availab_0046aa4c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}


