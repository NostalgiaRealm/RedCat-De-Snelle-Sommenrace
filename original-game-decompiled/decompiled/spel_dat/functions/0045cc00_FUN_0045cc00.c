
/* ==== FUN_0045cc00 @ 0045cc00 ==== 
 * signature: undefined __fastcall FUN_0045cc00(undefined4 param_1)
 * body: 0045cc00-0045ccd7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045cc00(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_005092f8 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_settings_ini_004be9c0;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_005092fc = (char *)0x0;
  _DAT_00509300 = 0;
  DAT_00509304 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0048f97b(), DAT_005092fc == (char *)0x0)) ||
      (cVar1 = DAT_005092fc[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_005092f8,'\x01');
      return;
    }
    if ((DAT_00509304 < 0x20) && (uVar2 <= DAT_00509304)) goto LAB_0045ccad;
    FUN_0040b210(&DAT_005092f8,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_005092fc[-1] = cVar1 + -1;
    FUN_0040b210(&DAT_005092f8,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0045ccad:
  pcVar4 = s_settings_ini_004be9c0;
  pcVar5 = DAT_005092fc;
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  _DAT_00509300 = uVar2;
  DAT_005092fc[uVar2] = '\0';
  return;
}


