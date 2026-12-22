
/* ==== FUN_00483280 @ 00483280 ==== 
 * signature: undefined4 __cdecl FUN_00483280(uint param_1)
 * body: 00483280-0048337f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00483280(uint param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00530cac != 0) {
    if (DAT_00530cac == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00530ca0);
    }
    if (DAT_00530cac != 0) {
      FUN_0048f970(DAT_00530cb0);
      DAT_00530cac = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  if ((int)param_1 < 0) {
    FUN_00483730((byte *)s__s__d____T_ARRAY_construction__i_004a65bc);
  }
  DAT_00530ca0 = operator_new(param_1 * 4);
  DAT_00530ca4 = param_1;
  _DAT_00530ca8 = 0;
  DAT_00530cb0 = operator_new(param_1);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_00530cac = 1;
  iVar1 = 0;
  if (0 < (int)param_1) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_00530cb0 + iVar1) = 0;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_1);
  }
  return 0;
}


