
/* ==== FUN_00423050 @ 00423050 ==== 
 * signature: uint __stdcall FUN_00423050(int param_1)
 * body: 00423050-00423154
 */

uint FUN_00423050(int param_1)

{
  LPCWSTR lpWideCharStr;
  int iVar1;
  undefined4 *puVar2;
  void *this;
  uint extraout_EAX;
  int *piStack_24;
  LPCWSTR *ppWStack_20;
  LPCWSTR local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_00459e78;
  local_10 = ExceptionList;
  local_14 = (LPCWSTR)0x0;
  ppWStack_20 = &local_14;
  local_8 = 0;
  piStack_24 = *(int **)(param_1 + 0x3c);
  ExceptionList = &local_10;
  iVar1 = (**(code **)(*piStack_24 + 0x88))();
  lpWideCharStr = local_14;
  if (iVar1 == 0) {
    if (local_14 != (LPCWSTR)0x0) {
      iVar1 = lstrlenW(local_14);
      FUN_0044dd90();
      piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
      WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)&piStack_24,iVar1 * 2 + 2,(LPCSTR)0x0,
                          (LPBOOL)0x0);
    }
    param_1._0_2_ = CONCAT11((char)local_14[4],(char)local_14[3]);
    param_1 = (int)(ushort)param_1;
    iVar1 = FUN_0044dd7d(&param_1,(byte *)&param_1);
    param_1._0_2_ = CONCAT11((char)local_14[8],(char)local_14[7]);
    puVar2 = (undefined4 *)FUN_0044dd7d(&param_1,(byte *)&param_1);
    FUN_004262e6((byte *)s__s__d____Index_item_goes_to_chap_004678b4);
    this = (void *)FUN_00423cf0();
    FUN_004251d0(this,iVar1,puVar2);
  }
  SysFreeString(local_14);
  ExceptionList = local_10;
  return extraout_EAX & 0xffffff00;
}


