
/* ==== FUN_004354b0 @ 004354b0 ==== 
 * signature: undefined __cdecl FUN_004354b0(uint param_1)
 * body: 004354b0-004355a7
 */

void __cdecl FUN_004354b0(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004de5bc != 0) {
    if (DAT_004de5bc == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004de5b0);
    }
    if (DAT_004de5bc != 0) {
      FUN_0046cd30(DAT_004de5c0);
      DAT_004de5bc = 0;
    }
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  DAT_004de5b0 = (undefined *)FUN_0046cf20(param_1 * 4);
  DAT_004de5b4 = param_1;
  DAT_004de5b8 = 0;
  DAT_004de5c0 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004de5bc = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(iVar1 + (int)DAT_004de5c0) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return;
}


