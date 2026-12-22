
/* ==== FUN_00439050 @ 00439050 ==== 
 * signature: undefined __cdecl FUN_00439050(uint param_1)
 * body: 00439050-00439147
 */

void __cdecl FUN_00439050(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_004e5f24 != 0) {
    if (DAT_004e5f24 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e5f18);
    }
    if (DAT_004e5f24 != 0) {
      FUN_004717a0(DAT_004e5f28);
      DAT_004e5f24 = 0;
    }
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  DAT_004e5f18 = (undefined *)FUN_004718b0(param_1 * 4);
  DAT_004e5f1c = param_1;
  DAT_004e5f20 = 0;
  DAT_004e5f28 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e5f24 = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)(iVar1 + (int)DAT_004e5f28) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return;
}


