
/* ==== FUN_00480020 @ 00480020 ==== 
 * signature: undefined4 __cdecl FUN_00480020(uint param_1)
 * body: 00480020-004800d2
 */

undefined4 __cdecl FUN_00480020(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_00530ba0;
  piVar1 = DAT_00530b98;
  uVar3 = 0;
  if ((DAT_00530b90 != 0) && (DAT_00530b0c != 0)) {
    uVar3 = param_1 | 2;
  }
  if (DAT_00530b98[3] == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (piVar1[1] <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(piVar1[4] + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  FUN_00480900(*(void **)(*piVar1 + iVar2 * 4),uVar3);
  return 0;
}


