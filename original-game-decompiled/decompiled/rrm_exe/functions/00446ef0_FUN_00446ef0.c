
/* ==== FUN_00446ef0 @ 00446ef0 ==== 
 * signature: undefined __stdcall FUN_00446ef0(void)
 * body: 00446ef0-00446f72
 */

void FUN_00446ef0(void)

{
  char *lpString;
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  lpString = FUN_00446c90();
  if (lpString == (char *)0x0) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    puVar3 = &stack0xfffffff0;
    iVar1 = lstrlenA(lpString);
    FUN_0044dd90();
    MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xfffffff0,iVar1 + 1);
  }
  if (DAT_0047d698 != (int *)0x0) {
    FUN_004262e6((byte *)s___Unregistering_namespace_00473f00);
    iVar1 = *DAT_0047d698;
    uVar2 = FUN_00446c60(puVar3);
    (**(code **)(iVar1 + 0x10))(DAT_0047d698,uVar2);
    (**(code **)(*DAT_0047d698 + 8))(DAT_0047d698);
  }
  return;
}


