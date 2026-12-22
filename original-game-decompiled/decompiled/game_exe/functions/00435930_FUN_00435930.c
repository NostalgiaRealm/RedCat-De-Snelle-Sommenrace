
/* ==== FUN_00435930 @ 00435930 ==== 
 * signature: int __stdcall FUN_00435930(void)
 * body: 00435930-00435aba
 */

int FUN_00435930(void)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0047c3d5;
  local_c = ExceptionList;
  iVar1 = DAT_004de5b8;
  ExceptionList = &local_c;
  if (DAT_004de5bc == 0) {
    ExceptionList = &local_c;
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004de5b8;
  }
  for (; iVar1 < DAT_004de5b4; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004de5c0) == '\0') goto LAB_00435aab;
  }
  iVar1 = 0;
  if (0 < DAT_004de5b8) {
    do {
      if (*(char *)(iVar1 + DAT_004de5c0) == '\0') goto LAB_00435aab;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004de5b8);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_004359d9:
  puVar2 = (undefined4 *)FUN_0046cf20(0x174);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_004364c0(puVar2);
  }
  local_4 = 0xffffffff;
  if (DAT_004de5bc == 0) {
    FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
  }
  if ((iVar1 < 0) || (DAT_004de5b4 <= iVar1)) {
    FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
  }
  if (*(char *)(iVar1 + DAT_004de5c0) == '\0') {
    FUN_004611f0(s__s__d____array_element_not_regis_00491710);
  }
  *(undefined4 **)(DAT_004de5b0 + iVar1 * 4) = puVar2;
  ExceptionList = local_c;
  return iVar1;
LAB_00435aab:
  *(undefined1 *)(iVar1 + DAT_004de5c0) = 1;
  DAT_004de5b8 = iVar1;
  goto LAB_004359d9;
}


