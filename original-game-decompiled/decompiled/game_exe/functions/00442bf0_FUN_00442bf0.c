
/* ==== FUN_00442bf0 @ 00442bf0 ==== 
 * signature: undefined __cdecl FUN_00442bf0(undefined4 param_1)
 * body: 00442bf0-00442c2d
 */

void __cdecl FUN_00442bf0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004de770;
  do {
    if (*piVar1 == 0) goto LAB_00442c17;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4df710);
  FUN_004611f0(s__get_free_physics_list_entry__no_004942d4);
  iVar2 = -1;
LAB_00442c17:
  (&DAT_004de770)[iVar2 * 2] = 1;
  (&DAT_004de774)[iVar2 * 2] = param_1;
  return;
}


