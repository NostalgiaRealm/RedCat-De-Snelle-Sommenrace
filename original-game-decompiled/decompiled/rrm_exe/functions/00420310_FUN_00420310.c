
/* ==== FUN_00420310 @ 00420310 ==== 
 * signature: undefined __fastcall FUN_00420310(undefined4 param_1)
 * body: 00420310-004203e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00420310(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004777f8 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_subjTitle_004674b4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_004777fc = (char *)0x0;
  _DAT_00477800 = 0;
  DAT_00477804 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_004777fc == (char *)0x0)) ||
      (cVar1 = DAT_004777fc[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_004777f8,'\x01');
      return;
    }
    if ((DAT_00477804 < 0x20) && (uVar2 <= DAT_00477804)) goto LAB_004203bd;
    FUN_00401cf0(&DAT_004777f8,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_004777fc[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_004777f8,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_004203bd:
  pcVar4 = s_subjTitle_004674b4;
  pcVar5 = DAT_004777fc;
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
  _DAT_00477800 = uVar2;
  DAT_004777fc[uVar2] = '\0';
  return;
}


