
/* ==== FUN_0040d955 @ 0040d955 ==== 
 * signature: undefined __cdecl FUN_0040d955(int * param_1, int param_2, int param_3, COLORREF param_4)
 * body: 0040d955-0040d9ca
 */

void __cdecl FUN_0040d955(int *param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  HDC local_8;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____error_getting_hdc_of_sc_004324c8);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return;
}


