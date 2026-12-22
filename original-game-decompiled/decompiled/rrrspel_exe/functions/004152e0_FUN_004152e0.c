
/* ==== FUN_004152e0 @ 004152e0 ==== 
 * signature: int __stdcall FUN_004152e0(void)
 * body: 004152e0-00415308
 */

int FUN_004152e0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a9948;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4aa500);
  FUN_00465b80(s__get_free_car_list_entry__no_mor_0048bbfc);
  return -1;
}


