
/* ==== FUN_00480410 @ 00480410 ==== 
 * signature: int __stdcall FUN_00480410(void)
 * body: 00480410-00480509
 */

int FUN_00480410(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puStack_c;
  code *pcStack_8;
  void *pvStack_4;
  
  pvStack_4 = (void *)0xffffffff;
  pcStack_8 = FUN_0049ef4b;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  if (DAT_00530b9c == 0) {
    ExceptionList = &puStack_c;
    FUN_00483730((byte *)s__s__d____viewport_array_not_init_004c4330);
  }
  iVar2 = FUN_00480360();
  puStack_c = operator_new(0x40);
  if (puStack_c == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_004807c0(puStack_c);
  }
  piVar1 = DAT_00530b98;
  if (DAT_00530b98[3] == 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY__get_data__s__d_004c2bb0);
  }
  if ((iVar2 < 0) || (piVar1[1] <= iVar2)) {
    FUN_00483730((byte *)s__s__d____out_of_boundaries__s__d_004c2c40);
  }
  if (*(char *)(piVar1[4] + iVar2) == '\0') {
    FUN_00483730((byte *)s__s__d____array_element_not_regis_004c2c10);
  }
  *(undefined4 **)(*piVar1 + iVar2 * 4) = puVar3;
  ExceptionList = pvStack_4;
  return iVar2;
}


