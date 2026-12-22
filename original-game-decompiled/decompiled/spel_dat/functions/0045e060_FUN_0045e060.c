
/* ==== FUN_0045e060 @ 0045e060 ==== 
 * signature: undefined __fastcall FUN_0045e060(undefined4 param_1)
 * body: 0045e060-0045e137
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045e060(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509388 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_settings_ini_004beb6c;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_0050938c = (char *)0x0;
  _DAT_00509390 = 0;
  DAT_00509394 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0048f97b(), DAT_0050938c == (char *)0x0)) ||
      (cVar1 = DAT_0050938c[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_00509388,'\x01');
      return;
    }
    if ((DAT_00509394 < 0x20) && (uVar2 <= DAT_00509394)) goto LAB_0045e10d;
    FUN_0040b210(&DAT_00509388,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_0050938c[-1] = cVar1 + -1;
    FUN_0040b210(&DAT_00509388,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_0045e10d:
  pcVar4 = s_settings_ini_004beb6c;
  pcVar5 = DAT_0050938c;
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
  _DAT_00509390 = uVar2;
  DAT_0050938c[uVar2] = '\0';
  return;
}


