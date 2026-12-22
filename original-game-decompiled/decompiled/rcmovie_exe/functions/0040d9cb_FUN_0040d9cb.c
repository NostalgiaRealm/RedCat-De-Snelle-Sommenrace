
/* ==== FUN_0040d9cb @ 0040d9cb ==== 
 * signature: COLORREF __cdecl FUN_0040d9cb(int param_1, int param_2, int param_3)
 * body: 0040d9cb-0040da7a
 */

COLORREF __cdecl FUN_0040d9cb(int param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  int *local_14;
  HDC local_8;
  
  if (param_1 == 0) {
    local_14 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_14 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_14 = DAT_004383e0;
  }
  FUN_00402812(local_14);
  iVar1 = (**(code **)(*local_14 + 0x44))(local_14,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432500);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*local_14 + 0x68))(local_14,local_8);
  return CVar2;
}


