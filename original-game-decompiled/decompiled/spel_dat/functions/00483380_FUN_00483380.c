
/* ==== FUN_00483380 @ 00483380 ==== 
 * signature: undefined __stdcall FUN_00483380(void)
 * body: 00483380-004834e4
 */

void FUN_00483380(void)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  FUN_00483530((byte *)s_exit_lights_004c4cc0);
  iVar3 = 0;
  iVar2 = DAT_00530ca4;
  if (0 < DAT_00530ca4) {
    do {
      if ((iVar3 < 0) || (iVar2 <= iVar3)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
        iVar2 = DAT_00530ca4;
      }
      if (*(char *)((int)DAT_00530cb0 + iVar3) != '\0') {
        if (DAT_00530cac == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
          iVar2 = DAT_00530ca4;
        }
        if ((iVar3 < 0) || (iVar2 <= iVar3)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
          iVar2 = DAT_00530ca4;
        }
        if (*(char *)((int)DAT_00530cb0 + iVar3) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
          iVar2 = DAT_00530ca4;
        }
        pvVar1 = *(LPVOID *)((int)DAT_00530ca0 + iVar3 * 4);
        if (pvVar1 != (LPVOID)0x0) {
          FUN_004834f0((int)pvVar1);
          FUN_0048f970(pvVar1);
          iVar2 = DAT_00530ca4;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_00530cac == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970(DAT_00530ca0);
  }
  if (DAT_00530cac != 0) {
    FUN_0048f970(DAT_00530cb0);
    DAT_00530cac = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


