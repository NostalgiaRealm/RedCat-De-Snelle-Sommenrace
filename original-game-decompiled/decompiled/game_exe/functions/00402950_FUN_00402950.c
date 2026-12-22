
/* ==== FUN_00402950 @ 00402950 ==== 
 * signature: undefined __cdecl FUN_00402950(uint param_1)
 * body: 00402950-00402a52
 */

void __cdecl FUN_00402950(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004a06cc != 0) {
    if (DAT_004a06cc == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004a06c0);
    }
    if (DAT_004a06cc != 0) {
      FUN_0046cd30(DAT_004a06d0);
      DAT_004a06cc = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  DAT_004a06c0 = (undefined *)FUN_0046cf20(param_1 << 5);
  DAT_004a06c4 = param_1;
  DAT_004a06c8 = 0;
  DAT_004a06d0 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004a06cc = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(iVar1 + (int)DAT_004a06d0) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return;
}


