
/* ==== FUN_00429b2b @ 00429b2b ==== 
 * signature: COLORREF __cdecl FUN_00429b2b(int * param_1, int param_2, int param_3)
 * body: 00429b2b-00429ba5
 */

COLORREF __cdecl FUN_00429b2b(int *param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  HDC local_8;
  
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 0x44))(param_1,&local_8);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_hdc_of_sc_0046a9b8);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*param_1 + 0x68))(param_1,local_8);
  return CVar2;
}


