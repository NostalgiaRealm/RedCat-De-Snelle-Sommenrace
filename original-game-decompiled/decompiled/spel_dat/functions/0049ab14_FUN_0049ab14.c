
/* ==== FUN_0049ab14 @ 0049ab14 ==== 
 * signature: int __cdecl FUN_0049ab14(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0049ab14-0049ab9c
 */

int __cdecl FUN_0049ab14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00540df4 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00540df4 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00540df4 != (FARPROC)0x0) {
        DAT_00540df8 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00540dfc = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0049ab63;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0049ab63:
    if (DAT_00540df8 != (FARPROC)0x0) {
      iVar1 = (*DAT_00540df8)();
      if ((iVar1 != 0) && (DAT_00540dfc != (FARPROC)0x0)) {
        iVar1 = (*DAT_00540dfc)(iVar1);
      }
    }
    iVar1 = (*DAT_00540df4)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


