
/* ==== FUN_00455f50 @ 00455f50 ==== 
 * signature: undefined __fastcall FUN_00455f50(undefined4 param_1)
 * body: 00455f50-00456027
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00455f50(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509220 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_program_004bdce4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_00509224 = (char *)0x0;
  _DAT_00509228 = 0;
  DAT_0050922c = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0048f97b(), DAT_00509224 == (char *)0x0)) ||
      (cVar1 = DAT_00509224[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_0040b210(&DAT_00509220,'\x01');
      return;
    }
    if ((DAT_0050922c < 0x20) && (uVar2 <= DAT_0050922c)) goto LAB_00455ffd;
    FUN_0040b210(&DAT_00509220,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_00509224[-1] = cVar1 + -1;
    FUN_0040b210(&DAT_00509220,'\0');
    return;
  }
  FUN_0040b440(uVar2);
LAB_00455ffd:
  pcVar4 = s_program_004bdce4;
  pcVar5 = DAT_00509224;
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
  _DAT_00509228 = uVar2;
  DAT_00509224[uVar2] = '\0';
  return;
}


