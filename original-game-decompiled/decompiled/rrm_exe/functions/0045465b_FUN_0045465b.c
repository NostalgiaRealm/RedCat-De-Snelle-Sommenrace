
/* ==== FUN_0045465b @ 0045465b ==== 
 * signature: int __cdecl FUN_0045465b(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045465b-004546e3
 */

int __cdecl FUN_0045465b(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_0047d8d8 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_0047d8d8 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_0047d8d8 != (FARPROC)0x0) {
        DAT_0047d8dc = GetProcAddress(hModule,"GetActiveWindow");
        DAT_0047d8e0 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_004546aa;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_004546aa:
    if (DAT_0047d8dc != (FARPROC)0x0) {
      iVar1 = (*DAT_0047d8dc)();
      if ((iVar1 != 0) && (DAT_0047d8e0 != (FARPROC)0x0)) {
        iVar1 = (*DAT_0047d8e0)(iVar1);
      }
    }
    iVar1 = (*DAT_0047d8d8)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


