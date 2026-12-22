
/* ==== FUN_004915a5 @ 004915a5 ==== 
 * signature: undefined4 __cdecl FUN_004915a5(LPCSTR param_1)
 * body: 004915a5-004915d0
 */

undefined4 __cdecl FUN_004915a5(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = CreateDirectoryA(param_1,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_00496b5b(uVar2);
    return 0xffffffff;
  }
  return 0;
}


