
/* ==== FUN_00417f7e @ 00417f7e ==== 
 * signature: undefined4 __cdecl FUN_00417f7e(int param_1, LPCSTR param_2, int param_3, DWORD param_4, DWORD param_5)
 * body: 00417f7e-00418022
 */

undefined4 __cdecl FUN_00417f7e(int param_1,LPCSTR param_2,int param_3,DWORD param_4,DWORD param_5)

{
  HFONT pHVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0) || (0x10 < param_1)) {
    FUN_004017ca((byte *)s__s__d____Font_index_out_of_bound_00435a54);
  }
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) != 0) {
    FUN_004017ca((byte *)s__s__d____Font_index_already_in_u_00435a90);
  }
  pHVar1 = CreateFontA(param_3,0,0,0,400,param_4,param_5,0,0,0,0,0,2,param_2);
  *(HFONT *)(&DAT_004357f0 + param_1 * 0x10) = pHVar1;
  if (*(int *)(&DAT_004357f0 + param_1 * 0x10) == 0) {
    uVar2 = 10000;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


