
/* ==== FUN_00403f70 @ 00403f70 ==== 
 * signature: int __cdecl FUN_00403f70(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00403f70-00403ffe
 */

int __cdecl FUN_00403f70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00408cf8 != (FARPROC)0x0) {
LAB_00403fc0:
    if (DAT_00408cfc != (FARPROC)0x0) {
      iVar1 = (*DAT_00408cfc)();
    }
    if ((iVar1 != 0) && (DAT_00408d00 != (FARPROC)0x0)) {
      iVar1 = (*DAT_00408d00)(iVar1);
    }
    iVar1 = (*DAT_00408cf8)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00408cf8 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00408cf8 != (FARPROC)0x0) {
      DAT_00408cfc = GetProcAddress(hModule,"GetActiveWindow");
      DAT_00408d00 = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00403fc0;
    }
  }
  return 0;
}


