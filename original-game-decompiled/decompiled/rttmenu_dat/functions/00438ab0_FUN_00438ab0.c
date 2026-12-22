
/* ==== FUN_00438ab0 @ 00438ab0 ==== 
 * signature: undefined __stdcall FUN_00438ab0(void)
 * body: 00438ab0-00438b32
 */

void FUN_00438ab0(void)

{
  char *lpString;
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  lpString = FUN_00438840();
  if (lpString == (char *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = &stack0xfffffff0;
    iVar1 = lstrlenA(lpString);
    FUN_00440bf0();
    MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xfffffff0,iVar1 + 1);
  }
  if (DAT_00483334 != (int *)0x0) {
    FUN_00423b10((byte *)s___Unregistering_namespace_00469788);
    iVar1 = *DAT_00483334;
    uVar2 = FUN_00438810(puVar3);
    (**(code **)(iVar1 + 0x10))(DAT_00483334,uVar2);
    (**(code **)(*DAT_00483334 + 8))(DAT_00483334);
  }
  return;
}


