
/* ==== FUN_0042f75e @ 0042f75e ==== 
 * signature: undefined __stdcall FUN_0042f75e(void)
 * body: 0042f75e-0042f75f
 */

void FUN_0042f75e(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_00427010(0);
  DAT_004d5830 = iVar2;
  if ((DAT_004d5834 < 0) || (9 < DAT_004d5834)) {
    FUN_004611f0(s__s___d__Illegal_index_for_nr_of_l_0048e904);
  }
  iVar1 = DAT_004d5838;
  (&DAT_004d6628)[DAT_004d5834] = iVar2;
  DAT_004d5834 = DAT_004d5834 + 1;
  if (iVar1 < DAT_004d5834) {
    DAT_004d5834 = iVar1;
  }
  if (DAT_004d5834 < 0) {
    DAT_004d5834 = 0;
  }
  if (iVar2 < DAT_004d5828) {
    DAT_00488ab0 = 0x1f;
    DAT_004d5828 = iVar2;
    if ((DAT_004d6754 < 0) || (9 < DAT_004d6754)) {
      FUN_004611f0(s__s___d__Incorrect_nr_of_time_che_0048e96c);
    }
    DAT_0048eec8 = DAT_004d6754;
    if (0 < DAT_004d6754) {
      puVar3 = &DAT_004d6680;
      puVar4 = &DAT_004d66a8;
      for (iVar2 = DAT_004d6754; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    DAT_00488ab0 = 0x2d;
    DAT_0048eec8 = DAT_004d6754;
  }
  DAT_004d6754 = 0;
  FUN_00426e50(0);
  return;
}


