
/* ==== FUN_00438970 @ 00438970 ==== 
 * signature: uint __cdecl FUN_00438970(char * param_1)
 * body: 00438970-00438aab
 */

/* WARNING: Removing unreachable block (ram,0x004389cb) */

uint __cdecl FUN_00438970(char *param_1)

{
  char *lpString;
  HRESULT HVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *local_c;
  undefined1 *local_8;
  
  lpString = FUN_00438840();
  if (lpString == (char *)0x0) {
    local_c = (undefined1 *)0x0;
  }
  else {
    local_c = &stack0xffffffe8;
    iVar3 = lstrlenA(lpString);
    FUN_00440bf0();
    MultiByteToWideChar(0,0,lpString,-1,(LPWSTR)&stack0xffffffe8,iVar3 + 1);
  }
  if (param_1 == (char *)0x0) {
    param_1 = s_dbdavilex_0046977c;
  }
  iVar3 = lstrlenA(param_1);
  FUN_00440bf0();
  MultiByteToWideChar(0,0,param_1,-1,(LPWSTR)&stack0xffffffe8,iVar3 + 1);
  local_8 = &stack0xffffffe8;
  HVar1 = CoInternetGetSession(0,(IInternetSession **)&DAT_00483334,0);
  if ((HVar1 == 0) && (DAT_00483334 != (int *)0x0)) {
    iVar3 = *DAT_00483334;
    uVar2 = FUN_004387d0(param_1,&DAT_0044d408,local_c,1,&local_8,0);
    iVar3 = (**(code **)(iVar3 + 0xc))(DAT_00483334,uVar2);
    if (iVar3 == 0) {
      return 1;
    }
    FUN_0043d8e0(s__s__d____Could_not_install_name_s_0046974c);
    uVar4 = (**(code **)(*DAT_00483334 + 8))(DAT_00483334);
    DAT_00483334 = (int *)0x0;
    return uVar4 & 0xffffff00;
  }
  uVar4 = FUN_0043d8e0(s__s__d____Could_not_get_internet_s_00469720);
  return uVar4 & 0xffffff00;
}


