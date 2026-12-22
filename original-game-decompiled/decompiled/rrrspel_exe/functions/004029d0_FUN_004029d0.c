
/* ==== FUN_004029d0 @ 004029d0 ==== 
 * signature: undefined __cdecl FUN_004029d0(uint param_1)
 * body: 004029d0-00402ad2
 */

void __cdecl FUN_004029d0(uint param_1)

{
  int iVar1;
  
  if (DAT_004a7e0c != 0) {
    if (DAT_004a7e0c == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004a7e00);
    }
    if (DAT_004a7e0c != 0) {
      FUN_004717a0(DAT_004a7e10);
      DAT_004a7e0c = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  if ((int)param_1 < 0) {
    FUN_00465b80(s__s__d____T_ARRAY_construction__i_00487cb8);
  }
  DAT_004a7e00 = (undefined *)FUN_004718b0(param_1 << 5);
  DAT_004a7e04 = param_1;
  DAT_004a7e08 = 0;
  DAT_004a7e10 = (undefined *)FUN_004718b0(param_1);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  iVar1 = 0;
  DAT_004a7e0c = 1;
  if (0 < (int)param_1) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined1 *)((int)DAT_004a7e10 + -1 + iVar1) = 0;
    } while (iVar1 < (int)param_1);
  }
  return;
}


