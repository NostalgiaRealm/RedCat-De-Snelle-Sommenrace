
/* ==== FUN_0040da7b @ 0040da7b ==== 
 * signature: COLORREF __cdecl FUN_0040da7b(int * param_1, int param_2, int param_3)
 * body: 0040da7b-0040daf5
 */

COLORREF __cdecl FUN_0040da7b(int *param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HDC local_8;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432538);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return CVar2;
}


