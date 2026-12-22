
/* ==== FUN_00476d60 @ 00476d60 ==== 
 * signature: undefined4 __stdcall FUN_00476d60(void)
 * body: 00476d60-00476f9b
 */

undefined4 FUN_00476d60(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if (DAT_00530734 < 1) {
    return 0xffffffff;
  }
  iVar5 = 0;
  iVar3 = DAT_00530734;
  do {
    if ((iVar5 < 0) || (iVar3 <= iVar4)) {
      FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      iVar3 = DAT_00530734;
    }
    if (*(char *)(DAT_00530740 + iVar4) != '\0') {
      if (DAT_0053073c == 0) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
        iVar3 = DAT_00530734;
      }
      if ((iVar5 < 0) || (iVar3 <= iVar4)) {
        FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        iVar3 = DAT_00530734;
      }
      if (*(char *)(DAT_00530740 + iVar4) == '\0') {
        FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        iVar3 = DAT_00530734;
      }
      if (*(int *)(iVar5 + 8 + DAT_00530730) != 0) {
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
          iVar3 = DAT_00530734;
        }
        if ((iVar5 < 0) || (iVar3 <= iVar4)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + iVar4) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        piVar1 = *(int **)(iVar5 + 8 + DAT_00530730);
        iVar2 = (**(code **)(*piVar1 + 0x60))(piVar1);
        iVar3 = DAT_00530734;
        if (iVar2 != 0) {
          if (DAT_0053073c == 0) {
            FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
          }
          if ((iVar5 < 0) || (DAT_00530734 <= iVar4)) {
            FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
          }
          if (*(char *)(DAT_00530740 + iVar4) == '\0') {
            FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
          }
          piVar1 = *(int **)(iVar5 + 8 + DAT_00530730);
          (**(code **)(*piVar1 + 0x6c))(piVar1);
          FUN_004782d0(iVar4);
          iVar3 = DAT_00530734;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x48;
  } while (iVar4 < iVar3);
  return 0xffffffff;
}


