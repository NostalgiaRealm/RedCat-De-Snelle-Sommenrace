
/* ==== FUN_0047f510 @ 0047f510 ==== 
 * signature: int __stdcall FUN_0047f510(void)
 * body: 0047f510-0047f787
 */

int FUN_0047f510(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ef0b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0047f470();
  puVar3 = operator_new(0x68);
  local_4 = 0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0047f790(puVar3);
  }
  local_4 = 0xffffffff;
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530b44 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530b50 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 **)(DAT_00530b40 + iVar2 * 4) = puVar3;
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530b44 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530b50 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar1 = *(int *)(DAT_00530b40 + iVar2 * 4);
  *(undefined4 *)(iVar1 + 0x14) = DAT_00530640;
  *(undefined4 *)(iVar1 + 0x18) = DAT_00530644;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_00530648;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  if (DAT_00530b4c == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (DAT_00530b44 <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(DAT_00530b50 + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  iVar1 = *(int *)(DAT_00530b40 + iVar2 * 4);
  *(undefined4 *)(iVar1 + 4) = DAT_00530640;
  *(undefined4 *)(iVar1 + 8) = DAT_00530644;
  *(undefined4 *)(iVar1 + 0xc) = DAT_00530648;
  *(undefined4 *)(iVar1 + 0x58) = 1;
  if (*(int *)(iVar1 + 0x5c) == 1) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  piVar4 = (int *)FUN_00475370(&DAT_00530b40,iVar2,0x4c3e74);
  iVar1 = *piVar4;
  if (*(int *)(iVar1 + 0x58) != 0) {
    *(undefined4 *)(iVar1 + 0x58) = 0;
    (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
  }
  ExceptionList = pcStack_8;
  return iVar2;
}


