
/* ==== FUN_00429957 @ 00429957 ==== 
 * signature: undefined __cdecl FUN_00429957(int param_1, int param_2, int param_3, COLORREF param_4)
 * body: 00429957-00429a04
 */

void __cdecl FUN_00429957(int param_1,int param_2,int param_3,COLORREF param_4)

{
  int iVar1;
  int *local_10;
  HDC local_8;
  
  if (param_1 == 0) {
    local_10 = DAT_004778a4;
  }
  else if (param_1 == 1) {
    local_10 = DAT_004778a8;
  }
  else if (param_1 == 2) {
    local_10 = DAT_00477888;
  }
  FUN_00427602(local_10);
  iVar1 = (**(code **)(*local_10 + 0x44))(local_10,&local_8);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_hdc_of_sc_0046a910);
  }
  SetPixel(local_8,param_2,param_3,param_4);
  (**(code **)(*local_10 + 0x68))(local_10,local_8);
  return;
}


