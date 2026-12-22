
/* ==== FUN_0040d8a7 @ 0040d8a7 ==== 
 * signature: undefined __cdecl FUN_0040d8a7(int param_1, int param_2, int param_3, COLORREF param_4)
 * body: 0040d8a7-0040d954
 */

void __cdecl FUN_0040d8a7(int param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  int *local_10;
  HDC local_8;
  
  if (param_1 == 0) {
    local_10 = DAT_004383fc;
  }
  else if (param_1 == 1) {
    local_10 = DAT_00438400;
  }
  else if (param_1 == 2) {
    local_10 = DAT_004383e0;
  }
  FUN_00402812(local_10);
  iVar1 = (**(code **)(*local_10 + 0x44))(local_10,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_00432490);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*local_10 + 0x68))(local_10,local_8);
  return;
}


