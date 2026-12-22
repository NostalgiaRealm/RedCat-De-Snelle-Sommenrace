
/* ==== FUN_004205b0 @ 004205b0 ==== 
 * signature: undefined __fastcall FUN_004205b0(undefined4 param_1)
 * body: 004205b0-00420687
 */

void __fastcall FUN_004205b0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004774b8 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_paraNext_004674cc;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_004774bc = (char *)0x0;
  DAT_004774c0 = 0;
  DAT_004774c4 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_004774bc == (char *)0x0)) ||
      (cVar1 = DAT_004774bc[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_004774b8,'\x01');
      return;
    }
    if ((DAT_004774c4 < 0x20) && (uVar2 <= DAT_004774c4)) goto LAB_0042065d;
    FUN_00401cf0(&DAT_004774b8,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_004774bc[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_004774b8,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_0042065d:
  pcVar4 = s_paraNext_004674cc;
  pcVar5 = DAT_004774bc;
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
  DAT_004774c0 = uVar2;
  DAT_004774bc[uVar2] = '\0';
  return;
}


