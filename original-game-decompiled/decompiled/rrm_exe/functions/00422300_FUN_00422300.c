
/* ==== FUN_00422300 @ 00422300 ==== 
 * signature: undefined __fastcall FUN_00422300(undefined4 param_1)
 * body: 00422300-004223d7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00422300(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004777d8 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_<BLINK>Klik_op_het_rechterpijltj_004676a4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_004777dc = (char *)0x0;
  _DAT_004777e0 = 0;
  DAT_004777e4 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_004777dc == (char *)0x0)) ||
      (cVar1 = DAT_004777dc[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_004777d8,'\x01');
      return;
    }
    if ((DAT_004777e4 < 0x20) && (uVar2 <= DAT_004777e4)) goto LAB_004223ad;
    FUN_00401cf0(&DAT_004777d8,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_004777dc[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_004777d8,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_004223ad:
  pcVar4 = s_<BLINK>Klik_op_het_rechterpijltj_004676a4;
  pcVar5 = DAT_004777dc;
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
  _DAT_004777e0 = uVar2;
  DAT_004777dc[uVar2] = '\0';
  return;
}


