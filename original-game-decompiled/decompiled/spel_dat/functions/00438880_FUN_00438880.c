
/* ==== FUN_00438880 @ 00438880 ==== 
 * signature: undefined __stdcall FUN_00438880(void)
 * body: 00438880-00438966
 */

void FUN_00438880(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = FUN_00427b70(0);
  DAT_005001ea = iVar2;
  if ((DAT_005001ee < 0) || (9 < DAT_005001ee)) {
    FUN_00483730((byte *)s__s___d__Illegal_index_for_nr_of_l_004b4bb0);
  }
  iVar1 = DAT_005001f2;
  (&DAT_00500978)[DAT_005001ee] = iVar2;
  DAT_005001ee = DAT_005001ee + 1;
  if (iVar1 < DAT_005001ee) {
    DAT_005001ee = iVar1;
  }
  if (DAT_005001ee < 0) {
    DAT_005001ee = 0;
  }
  if (iVar2 < DAT_005001e2) {
    DAT_004adc88 = 0x1f;
    DAT_005001e2 = iVar2;
    if ((DAT_00500aa4 < 0) || (9 < DAT_00500aa4)) {
      FUN_00483730((byte *)s__s___d__Incorrect_nr_of_time_che_004b4c18);
    }
    DAT_004b5188 = DAT_00500aa4;
    if (0 < DAT_00500aa4) {
      puVar3 = &DAT_005009d0;
      puVar4 = &DAT_005009f8;
      for (iVar2 = DAT_00500aa4; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    DAT_004adc88 = 0x2d;
    DAT_004b5188 = DAT_00500aa4;
  }
  DAT_00500aa4 = 0;
  FUN_004279c0(0);
  return;
}


