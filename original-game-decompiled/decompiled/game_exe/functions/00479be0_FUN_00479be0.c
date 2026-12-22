
/* ==== FUN_00479be0 @ 00479be0 ==== 
 * signature: int __cdecl FUN_00479be0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00479be0-00479c6e
 */

int __cdecl FUN_00479be0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00516134 != (FARPROC)0x0) {
LAB_00479c30:
    if (DAT_00516138 != (FARPROC)0x0) {
      iVar1 = (*DAT_00516138)();
    }
    if ((iVar1 != 0) && (DAT_0051613c != (FARPROC)0x0)) {
      iVar1 = (*DAT_0051613c)(iVar1);
    }
    iVar1 = (*DAT_00516134)(iVar1,param_1,param_2,param_3);
    return iVar1;
  }
  hModule = LoadLibraryA("user32.dll");
  if (hModule != (HMODULE)0x0) {
    DAT_00516134 = GetProcAddress(hModule,"MessageBoxA");
    if (DAT_00516134 != (FARPROC)0x0) {
      DAT_00516138 = GetProcAddress(hModule,"GetActiveWindow");
      DAT_0051613c = GetProcAddress(hModule,"GetLastActivePopup");
      goto LAB_00479c30;
    }
  }
  return 0;
}


