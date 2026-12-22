
/* ==== FUN_00424b25 @ 00424b25 ==== 
 * signature: int __cdecl FUN_00424b25(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00424b25-00424bad
 */

int __cdecl FUN_00424b25(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0043e43c == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0043e43c = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0043e43c != (FARPROC)0x0) {
        DAT_0043e440 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0043e444 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00424b74;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00424b74:
    if (DAT_0043e440 != (FARPROC)0x0) {
      iVar1 = (*DAT_0043e440)();
      if ((iVar1 != 0) && (DAT_0043e444 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0043e444)(iVar1);
      }
    }
    iVar1 = (*DAT_0043e43c)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


