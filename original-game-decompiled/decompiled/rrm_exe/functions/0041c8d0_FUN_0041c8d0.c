
/* ==== FUN_0041c8d0 @ 0041c8d0 ==== 
 * signature: undefined __fastcall FUN_0041c8d0(undefined4 param_1)
 * body: 0041c8d0-0041c9a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0041c8d0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00477408 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_dbredcat_00466dc4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_0047740c = (char *)0x0;
  _DAT_00477410 = 0;
  DAT_00477414 = 0;
  if (0xfffffffd < uVar2) {
    FUN_0044d5a1();
  }
  if (((DAT_0047740c == (char *)0x0) || (cVar1 = DAT_0047740c[-1], cVar1 == '\0')) || (cVar1 == -1))
  {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_00477408,'\x01');
      return;
    }
    if ((DAT_00477414 < 0x20) && (uVar2 <= DAT_00477414)) goto LAB_0041c97d;
    FUN_00401cf0(&DAT_00477408,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_0047740c[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_00477408,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_0041c97d:
  pcVar4 = s_dbredcat_00466dc4;
  pcVar5 = DAT_0047740c;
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
  _DAT_00477410 = uVar2;
  DAT_0047740c[uVar2] = '\0';
  return;
}


