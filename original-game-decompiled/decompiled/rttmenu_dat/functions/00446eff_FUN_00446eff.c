
/* ==== FUN_00446eff @ 00446eff ==== 
 * signature: int __cdecl FUN_00446eff(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00446eff-00446f87
 */

int __cdecl FUN_00446eff(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00483660 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00483660 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00483660 != (FARPROC)0x0) {
        DAT_00483664 = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00483668 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_00446f4e;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_00446f4e:
    if (DAT_00483664 != (FARPROC)0x0) {
      iVar1 = (*DAT_00483664)();
      if ((iVar1 != 0) && (DAT_00483668 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00483668)(iVar1);
      }
    }
    iVar1 = (*DAT_00483660)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


