
/* ==== FUN_00476c30 @ 00476c30 ==== 
 * signature: int __cdecl FUN_00476c30(char * param_1)
 * body: 00476c30-00476d5a
 */

int __cdecl FUN_00476c30(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < DAT_00530734) {
    iVar4 = 0;
    iVar3 = DAT_00530734;
    do {
      if ((iVar4 < 0) || (iVar3 <= iVar5)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
        iVar3 = DAT_00530734;
      }
      if (*(char *)(DAT_00530740 + iVar5) != '\0') {
        if (DAT_0053073c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
          iVar3 = DAT_00530734;
        }
        if ((iVar4 < 0) || (iVar3 <= iVar5)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530740 + iVar5) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        puVar1 = (undefined4 *)(iVar4 + 0x14 + DAT_00530730);
        if (*(int *)(iVar4 + 0x18 + DAT_00530730) == 0) {
          FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
        }
        iVar2 = __strcmpi((char *)*puVar1,param_1);
        iVar3 = DAT_00530734;
        if (iVar2 == 0) {
          return iVar5;
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x48;
    } while (iVar5 < iVar3);
  }
  return -1;
}


