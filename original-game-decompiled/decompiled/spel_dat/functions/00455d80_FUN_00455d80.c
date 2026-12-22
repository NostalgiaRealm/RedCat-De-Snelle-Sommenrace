
/* ==== FUN_00455d80 @ 00455d80 ==== 
 * signature: undefined4 __cdecl FUN_00455d80(int param_1, LPCSTR param_2)
 * body: 00455d80-00455de0
 */

undefined4 __cdecl FUN_00455d80(int param_1,LPCSTR param_2)

{
  undefined4 uVar1;
  
  FUN_00483530((byte *)s_load_tga_file___s__004bdc68);
  if (param_1 == 1) {
    uVar1 = FUN_00455bf0(DAT_00530d70,param_2);
    return uVar1;
  }
  if (param_1 != 2) {
    FUN_00483730((byte *)s__s__d____unidentified_focus_erro_004bdcac);
    return 1;
  }
  uVar1 = FUN_00455bf0(DAT_00530d50,param_2);
  return uVar1;
}


