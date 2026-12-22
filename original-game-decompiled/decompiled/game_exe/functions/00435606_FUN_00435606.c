
/* ==== FUN_00435606 @ 00435606 ==== 
 * signature: int __stdcall FUN_00435606(undefined4 param_1)
 * body: 00435606-0043560f
 */

int FUN_00435606(undefined4 param_1)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0047c3ab;
  pvStack_c = ExceptionList;
  iVar1 = DAT_004de5b8;
  ExceptionList = &pvStack_c;
  if (DAT_004de5bc == 0) {
    ExceptionList = &pvStack_c;
    FUN_004611f0(s__s__d____T_ARRAY__get_new__s__d__00480ce0);
    iVar1 = DAT_004de5b8;
  }
  for (; iVar1 < DAT_004de5b4; iVar1 = iVar1 + 1) {
    if (*(char *)(iVar1 + DAT_004de5c0) == '\0') goto LAB_00435790;
  }
  iVar1 = 0;
  if (0 < DAT_004de5b8) {
    do {
      if (*(char *)(iVar1 + DAT_004de5c0) == '\0') goto LAB_00435790;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_004de5b8);
  }
  FUN_004611f0(s__s__d____T_ARRAY__new_array__s_0_00480c94);
  iVar1 = -1;
LAB_004356b9:
  this = (void *)FUN_0046cf20(0x178);
  uStack_4 = 0;
  if (this == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_00436190(this,param_1);
  }
  uStack_4 = 0xffffffff;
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
  ExceptionList = pvStack_c;
  return iVar1;
LAB_00435790:
  *(undefined1 *)(iVar1 + DAT_004de5c0) = 1;
  DAT_004de5b8 = iVar1;
  goto LAB_004356b9;
}


