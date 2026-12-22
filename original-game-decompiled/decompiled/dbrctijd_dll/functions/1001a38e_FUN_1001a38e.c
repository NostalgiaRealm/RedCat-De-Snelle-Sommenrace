
/* ==== FUN_1001a38e @ 1001a38e ==== 
 * signature: bool __fastcall FUN_1001a38e(int param_1)
 * body: 1001a38e-1001a3d6
 */

bool __fastcall FUN_1001a38e(int param_1)

{
  undefined4 *in_EAX;
  DWORD DVar1;
  LPCVOID unaff_EBX;
  int unaff_EBP;
  
  *in_EAX = unaff_EBX;
  DVar1 = FormatMessageA(0x1100,unaff_EBX,*(DWORD *)(param_1 + 8),0x800,(LPSTR)(unaff_EBP + 0x10),
                         (DWORD)unaff_EBX,unaff_EBX);
  if (DVar1 != 0) {
    lstrcpynA(*(LPSTR *)(unaff_EBP + 8),*(LPCSTR *)(unaff_EBP + 0x10),*(int *)(unaff_EBP + 0xc));
    LocalFree(*(HLOCAL *)(unaff_EBP + 0x10));
  }
  else {
    **(undefined1 **)(unaff_EBP + 8) = (char)unaff_EBX;
  }
  return DVar1 != 0;
}


