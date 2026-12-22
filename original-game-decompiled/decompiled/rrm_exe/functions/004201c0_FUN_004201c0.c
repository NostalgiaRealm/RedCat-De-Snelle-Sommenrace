
/* ==== FUN_004201c0 @ 004201c0 ==== 
 * signature: undefined __fastcall FUN_004201c0(undefined4 param_1)
 * body: 004201c0-00420297
 */

void __fastcall FUN_004201c0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00477538 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_paraIndexLevel_004674a4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_0047753c = (char *)0x0;
  DAT_00477540 = 0;
  DAT_00477544 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_0047753c == (char *)0x0)) ||
      (cVar1 = DAT_0047753c[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_00477538,'\x01');
      return;
    }
    if ((DAT_00477544 < 0x20) && (uVar2 <= DAT_00477544)) goto LAB_0042026d;
    FUN_00401cf0(&DAT_00477538,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_0047753c[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_00477538,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_0042026d:
  pcVar4 = s_paraIndexLevel_004674a4;
  pcVar5 = DAT_0047753c;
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
  DAT_00477540 = uVar2;
  DAT_0047753c[uVar2] = '\0';
  return;
}


