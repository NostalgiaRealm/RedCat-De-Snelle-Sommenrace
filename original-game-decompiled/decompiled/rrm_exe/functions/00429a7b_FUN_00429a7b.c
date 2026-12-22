
/* ==== FUN_00429a7b @ 00429a7b ==== 
 * signature: COLORREF __cdecl FUN_00429a7b(int param_1, int param_2, int param_3)
 * body: 00429a7b-00429b2a
 */

COLORREF __cdecl FUN_00429a7b(int param_1,int param_2,int param_3)

{
  int iVar1;
  COLORREF CVar2;
  int *local_14;
  HDC local_8;
  
  if (param_1 == 0) {
    local_14 = DAT_004778a4;
  }
  else if (param_1 == 1) {
    local_14 = DAT_004778a8;
  }
  else if (param_1 == 2) {
    local_14 = DAT_00477888;
  }
  FUN_00427602(local_14);
  iVar1 = (**(code **)(*local_14 + 0x44))(local_14,&local_8);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____error_getting_hdc_of_sc_0046a980);
  }
  CVar2 = GetPixel(local_8,param_2,param_3);
  (**(code **)(*local_14 + 0x68))(local_14,local_8);
  return CVar2;
}


