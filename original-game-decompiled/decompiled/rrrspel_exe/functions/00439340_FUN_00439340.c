
/* ==== FUN_00439340 @ 00439340 ==== 
 * signature: int __stdcall FUN_00439340(void)
 * body: 00439340-004394ca
 */

int FUN_00439340(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00481920;
  local_c = ExceptionList;
  iVar1 = DAT_004e5f20;
  ExceptionList = &local_c;
  if (DAT_004e5f24 == 0) {
    ExceptionList = &local_c;
    FUN_00465b80(s__s__d____T_ARRAY__get_new__s__d__00487d70);
    iVar1 = DAT_004e5f20;
  }
  for (; iVar1 < DAT_004e5f1c; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004e5f28) == '\0') goto LAB_004394bb;
  }
  iVar1 = 0;
  if (0 < DAT_004e5f20) {
    do {
      if (*(char *)(iVar1 + DAT_004e5f28) == '\0') goto LAB_004394bb;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004e5f20);
  }
  FUN_00465b80(s__s__d____T_ARRAY__new_array__s_0_00487d24);
  iVar1 = -1;
LAB_004393e9:
  puVar2 = (undefined4 *)FUN_004718b0(0x184);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00439e60(puVar2);
  }
  local_4 = 0xffffffff;
  if (DAT_004e5f24 == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (DAT_004e5f1c <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(iVar1 + DAT_004e5f28) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *(undefined4 **)(DAT_004e5f18 + iVar1 * 4) = puVar2;
  ExceptionList = local_c;
  return iVar1;
LAB_004394bb:
  *(undefined1 *)(iVar1 + DAT_004e5f28) = 1;
  DAT_004e5f20 = iVar1;
  goto LAB_004393e9;
}


