
/* ==== FUN_00405050 @ 00405050 ==== 
 * signature: int __cdecl FUN_00405050(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00405050-004050d8
 */

int __cdecl FUN_00405050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  HMODULE hModule;
  int iVar1;
  
  iVar1 = 0;
  if (DAT_00407ff8 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if (hModule != (HMODULE)0x0) {
      DAT_00407ff8 = GetProcAddress(hModule,"MessageBoxA");
      if (DAT_00407ff8 != (FARPROC)0x0) {
        DAT_00407ffc = GetProcAddress(hModule,"GetActiveWindow");
        DAT_00408000 = GetProcAddress(hModule,"GetLastActivePopup");
        goto LAB_0040509f;
      }
    }
    iVar1 = 0;
  }
  else {
LAB_0040509f:
    if (DAT_00407ffc != (FARPROC)0x0) {
      iVar1 = (*DAT_00407ffc)();
      if ((iVar1 != 0) && (DAT_00408000 != (FARPROC)0x0)) {
        iVar1 = (*DAT_00408000)(iVar1);
      }
    }
    iVar1 = (*DAT_00407ff8)(iVar1,param_1,param_2,param_3);
  }
  return iVar1;
}


