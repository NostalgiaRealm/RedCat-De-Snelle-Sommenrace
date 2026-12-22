
/* ==== FUN_00422020 @ 00422020 ==== 
 * signature: undefined __fastcall FUN_00422020(undefined4 param_1)
 * body: 00422020-00422160
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00422020(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00477758 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_inhoud_0_jpg_00467684;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047775c = (char *)0x0;
  _DAT_00477760 = 0;
  _DAT_00477764 = 0;
  uVar2 = FUN_00401de0(&DAT_00477758,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_inhoud_0_jpg_00467684;
    pcVar6 = DAT_0047775c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    _DAT_00477760 = uVar3;
    DAT_0047775c[uVar3] = '\0';
  }
  DAT_00477768 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_inhoud_1_jpg_00467674;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047776c = (char *)0x0;
  _DAT_00477770 = 0;
  _DAT_00477774 = 0;
  uVar2 = FUN_00401de0(&DAT_00477768,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_inhoud_1_jpg_00467674;
    pcVar6 = DAT_0047776c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    _DAT_00477770 = uVar3;
    DAT_0047776c[uVar3] = '\0';
  }
  DAT_00477778 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_inhoud_2_jpg_00467664;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047777c = (char *)0x0;
  _DAT_00477780 = 0;
  _DAT_00477784 = 0;
  uVar2 = FUN_00401de0(&DAT_00477778,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_inhoud_2_jpg_00467664;
    pcVar6 = DAT_0047777c;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    _DAT_00477780 = uVar3;
    DAT_0047777c[uVar3] = '\0';
  }
  return;
}


