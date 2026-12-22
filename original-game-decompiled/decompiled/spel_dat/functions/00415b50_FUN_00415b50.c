
/* ==== FUN_00415b50 @ 00415b50 ==== 
 * signature: int __stdcall FUN_00415b50(void)
 * body: 00415b50-00415b78
 */

int FUN_00415b50(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004cc478;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4cd030);
  FUN_00483730((byte *)s__get_free_car_list_entry__no_mor_004a91b0);
  return -1;
}


