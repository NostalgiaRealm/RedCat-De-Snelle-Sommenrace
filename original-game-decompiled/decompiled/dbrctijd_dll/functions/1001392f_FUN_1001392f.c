
/* ==== FUN_1001392f @ 1001392f ==== 
 * signature: int __cdecl FUN_1001392f(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 1001392f-100139b7
 */

int __cdecl FUN_1001392f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_1002f8b0 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_1002f8b0 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_1002f8b0 != (FARPROC)0x0) {
        DAT_1002f8b4 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_1002f8b8 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_1001397e;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_1001397e:
    if (DAT_1002f8b4 != (FARPROC)0x0) {
      iVar1 = (*DAT_1002f8b4)();
      if ((iVar1 != 0) && (DAT_1002f8b8 != (FARPROC)0x0)) {
        iVar1 = (*DAT_1002f8b8)(iVar1);
      }
    }
    iVar1 = (*DAT_1002f8b0)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


