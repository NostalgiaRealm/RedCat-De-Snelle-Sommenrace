
/* ==== FUN_00421570 @ 00421570 ==== 
 * signature: undefined __fastcall FUN_00421570(undefined4 param_1)
 * body: 00421570-00421647
 */

void __fastcall FUN_00421570(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004774a8 = local_1;
  uVar2 = 0xffffffff;
  pcVar4 = s_btnIndex_00467550;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  DAT_004774ac = (char *)0x0;
  DAT_004774b0 = 0;
  DAT_004774b4 = 0;
  if ((((uVar2 < 0xfffffffe) || (FUN_0044d5a1(), DAT_004774ac == (char *)0x0)) ||
      (cVar1 = DAT_004774ac[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar2 == 0) {
      FUN_00401cf0(&DAT_004774a8,'\x01');
      return;
    }
    if ((DAT_004774b4 < 0x20) && (uVar2 <= DAT_004774b4)) goto LAB_0042161d;
    FUN_00401cf0(&DAT_004774a8,'\x01');
  }
  else if (uVar2 == 0) {
    DAT_004774ac[-1] = cVar1 + -1;
    FUN_00401cf0(&DAT_004774a8,'\0');
    return;
  }
  FUN_00401f00(uVar2);
LAB_0042161d:
  pcVar4 = s_btnIndex_00467550;
  pcVar5 = DAT_004774ac;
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
  DAT_004774b0 = uVar2;
  DAT_004774ac[uVar2] = '\0';
  return;
}


