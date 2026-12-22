
/* ==== FUN_0047a070 @ 0047a070 ==== 
 * signature: undefined __fastcall FUN_0047a070(int param_1)
 * body: 0047a070-0047a1c5
 */

void __fastcall FUN_0047a070(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00483530((byte *)s__s__d____004c3464);
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    iVar2 = 0;
    do {
      FUN_00483530((byte *)s__s__d____004c3464);
      if ((iVar2 < 0) || (DAT_0053082c <= iVar1)) {
        FUN_00483730((byte *)s__s__d____T_ARRAY__get_used___ill_004abfd0);
      }
      if (*(char *)(DAT_00530838 + iVar1) != '\0') {
        FUN_00483530((byte *)s__s__d____004c3464);
        if (DAT_00530834 == 0) {
          FUN_00483730((byte *)s__s__d____T_ARRAY______s__d__of_t_004c2c80);
        }
        if ((iVar2 < 0) || (DAT_0053082c <= iVar1)) {
          FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
        }
        if (*(char *)(DAT_00530838 + iVar1) == '\0') {
          FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
        }
        FUN_00491545(*(LPVOID *)(iVar2 + 4 + DAT_00530828));
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 9;
    } while (iVar1 < *(int *)(param_1 + 4));
  }
  FUN_00483530((byte *)s__s__d____004c3464);
  return;
}


