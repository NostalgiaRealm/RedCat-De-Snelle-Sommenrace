
/* ==== FUN_00414fc0 @ 00414fc0 ==== 
 * signature: int __stdcall FUN_00414fc0(void)
 * body: 00414fc0-00414fe8
 */

int FUN_00414fc0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a2208;
  do {
    if (*piVar2 == 0) {
      return iVar1;
    }
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a2dc0);
  FUN_004611f0(s__get_free_car_list_entry__no_mor_00484b2c);
  return -1;
}


