
/* ==== FUN_0047ff60 @ 0047ff60 ==== 
 * signature: undefined4 __stdcall FUN_0047ff60(void)
 * body: 0047ff60-00480013
 */

undefined4 FUN_0047ff60(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = DAT_00530ba0;
  piVar1 = DAT_00530b98;
  uVar3 = 1;
  if ((DAT_00530b90 != 0) && (DAT_00530b0c != 0)) {
    uVar3 = 3;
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


