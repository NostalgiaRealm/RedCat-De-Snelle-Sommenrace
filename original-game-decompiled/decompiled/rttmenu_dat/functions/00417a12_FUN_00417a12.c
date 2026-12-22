
/* ==== FUN_00417a12 @ 00417a12 ==== 
 * signature: undefined4 __cdecl FUN_00417a12(int param_1, FILE * param_2)
 * body: 00417a12-00417a87
 */

undefined4 __cdecl FUN_00417a12(int param_1,FILE *param_2)

{
  undefined4 uVar1;
  
  FUN_00423b10((byte *)s_load_tga_file___s__0045f494);
  if (param_1 == 1) {
    uVar1 = FUN_0041783f(DAT_004734b0,param_2);
  }
  else if (param_1 == 2) {
    uVar1 = FUN_0041783f(DAT_00473490,param_2);
  }
  else {
    FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_0045f4d0);
    uVar1 = 1;
  }
  return uVar1;
}


