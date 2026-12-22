
/* ==== FUN_00446890 @ 00446890 ==== 
 * signature: undefined __cdecl FUN_00446890(undefined4 param_1)
 * body: 00446890-004468cd
 */

void __cdecl FUN_00446890(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004e60d8;
  do {
    if (*piVar1 == 0) goto LAB_004468b7;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4e7078);
  FUN_00465b80(s__get_free_physics_list_entry__no_0049b824);
  iVar2 = -1;
LAB_004468b7:
  (&DAT_004e60d8)[iVar2 * 2] = 1;
  (&DAT_004e60dc)[iVar2 * 2] = param_1;
  return;
}


