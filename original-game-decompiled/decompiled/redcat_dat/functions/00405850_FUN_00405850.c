
/* ==== FUN_00405850 @ 00405850 ==== 
 * signature: int __cdecl FUN_00405850(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00405850-004058d8
 */

int __cdecl FUN_00405850(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00408de0 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00408de0 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00408de0 != (FARPROC)0x0) {
        DAT_00408de4 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00408de8 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040589f;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040589f:
    if (DAT_00408de4 != (FARPROC)0x0) {
      iVar1 = (*DAT_00408de4)();
      if ((iVar1 != 0) && (DAT_00408de8 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00408de8)(iVar1);
      }
    }
    iVar1 = (*DAT_00408de0)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


