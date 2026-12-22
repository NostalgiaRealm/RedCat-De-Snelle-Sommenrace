
/* ==== FUN_00429a05 @ 00429a05 ==== 
 * signature: undefined __cdecl FUN_00429a05(int * param_1, int param_2, int param_3, COLORREF param_4)
 * body: 00429a05-00429a7a
 */

void __cdecl FUN_00429a05(int *param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  HDC local_8;
  
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_hdc_of_sc_0046a948);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return;
}


