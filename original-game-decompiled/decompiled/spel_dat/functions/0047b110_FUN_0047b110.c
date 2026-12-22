
/* ==== FUN_0047b110 @ 0047b110 ==== 
 * signature: int __cdecl FUN_0047b110(char * param_1)
 * body: 0047b110-0047b23a
 */

int __cdecl FUN_0047b110(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < DAT_00530794) {
    iVar4 = 0;
    iVar3 = DAT_00530794;
    do {
      if ((iVar4 < 0) || (iVar3 <= iVar5)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
        iVar3 = DAT_00530794;
      }
      if (*(char *)(DAT_005307a0 + iVar5) != '\0') {
        if (DAT_0053079c == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
          iVar3 = DAT_00530794;
        }
        if ((iVar4 < 0) || (iVar3 <= iVar5)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_005307a0 + iVar5) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        puVar1 = (undefined4 *)(iVar4 + 0xa8 + DAT_00530790);
        if (*(int *)(iVar4 + 0xac + DAT_00530790) == 0) {
          FUN_00483730((byte *)s__s__d____string_is_not_initialis_004b8cc8);
        }
        iVar2 = __strcmpi((char *)*puVar1,param_1);
        iVar3 = DAT_00530794;
        if (iVar2 == 0) {
          return iVar5;
        }
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xbc;
    } while (iVar5 < iVar3);
  }
  return -1;
}


