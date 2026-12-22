
/* ==== FUN_00446db0 @ 00446db0 ==== 
 * signature: uint __cdecl FUN_00446db0(char * param_1)
 * body: 00446db0-00446eeb
 */

/* WARNING: Removing unreachable block (ram,0x00446e0b) */

uint __cdecl FUN_00446db0(char *param_1)

{
  char *lpString;
  HRESULT HVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *local_c;
  undefined1 *local_8;
  
  lpString = FUN_00446c90();
  if (lpString == (char *)0x0) {
    local_c = (undefined1 *)0x0;
  }
  else {
    local_c = &stack0xffffffe8;
    iVar3 = lstrlenA(lpString);
    FUN_0044dd90();
    MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xffffffe8,iVar3 + 1);
  }
  if (param_1 == (char *)0x0) {
    param_1 = s_dbdavilex_00473ef4;
  }
  iVar3 = lstrlenA(param_1);
  FUN_0044dd90();
  MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&stack0xffffffe8,iVar3 + 1);
  local_8 = &stack0xffffffe8;
  HVar1 = CoInternetGetSession(0,(IInternetSession **)&DAT_0047d698,0);
  if ((HVar1 == 0) && (DAT_0047d698 != (int *)0x0)) {
    iVar3 = *DAT_0047d698;
    uVar2 = FUN_00446c20(param_1,&DAT_0045c770,local_c,1,&local_8,0);
    iVar3 = (**(code **)(iVar3 + 0xc))(DAT_0047d698,uVar2);
    if (iVar3 == 0) {
      return 1;
    }
    FUN_00449d60(s__s__d____Could_not_install_name_s_00473ec4);
    uVar4 = (**(code **)(*DAT_0047d698 + 8))(DAT_0047d698);
    DAT_0047d698 = (int *)0x0;
    return uVar4 & 0xffffff00;
  }
  uVar4 = FUN_00449d60(s__s__d____Could_not_get_internet_s_00473e98);
  return uVar4 & 0xffffff00;
}


