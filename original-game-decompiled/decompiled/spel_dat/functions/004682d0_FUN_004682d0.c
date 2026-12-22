
/* ==== FUN_004682d0 @ 004682d0 ==== 
 * signature: undefined __cdecl FUN_004682d0(undefined4 param_1)
 * body: 004682d0-0046830d
 */

void __cdecl FUN_004682d0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00509778;
  do {
    if (*piVar1 == 0) goto LAB_004682f7;
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x50a718);
  FUN_00483730((byte *)s__get_free_physics_list_entry__no_004c1174);
  iVar2 = -1;
LAB_004682f7:
  (&DAT_00509778)[iVar2 * 2] = 1;
  (&DAT_0050977c)[iVar2 * 2] = param_1;
  return;
}


