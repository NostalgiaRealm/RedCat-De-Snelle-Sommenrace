
/* ==== FUN_0047e5b0 @ 0047e5b0 ==== 
 * signature: int __cdecl FUN_0047e5b0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0047e5b0-0047e63e
 */

int __cdecl FUN_0047e5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0051daa4 != (FARPROC)0x0) {
LAB_0047e600:
    if (DAT_0051daa8 != (FARPROC)0x0) {
      iVar1 = (*DAT_0051daa8)();
    }
    if ((iVar1 != 0) && (DAT_0051daac != (FARPROC)0x0)) {
      iVar1 = (*DAT_0051daac)(iVar1);
    }
    iVar1 = (*DAT_0051daa4)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_0051daa4 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_0051daa4 != (FARPROC)0x0) {
      DAT_0051daa8 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0051daac = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_0047e600;
    }
  }
  return 0;
}


