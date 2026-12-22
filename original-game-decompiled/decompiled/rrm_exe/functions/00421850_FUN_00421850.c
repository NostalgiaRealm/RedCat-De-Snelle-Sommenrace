
/* ==== FUN_00421850 @ 00421850 ==== 
 * signature: undefined __fastcall FUN_00421850(undefined4 param_1)
 * body: 00421850-00421990
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00421850(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00477478 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_paw_re_0_jpg_004675ac;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047747c = (char *)0x0;
  _DAT_00477480 = 0;
  _DAT_00477484 = 0;
  uVar2 = FUN_00401de0(&DAT_00477478,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_paw_re_0_jpg_004675ac;
    pcVar6 = DAT_0047747c;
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
    _DAT_00477480 = uVar3;
    DAT_0047747c[uVar3] = '\0';
  }
  DAT_00477488 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_paw_re_1_jpg_0046759c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047748c = (char *)0x0;
  _DAT_00477490 = 0;
  _DAT_00477494 = 0;
  uVar2 = FUN_00401de0(&DAT_00477488,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_paw_re_1_jpg_0046759c;
    pcVar6 = DAT_0047748c;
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
    _DAT_00477490 = uVar3;
    DAT_0047748c[uVar3] = '\0';
  }
  DAT_00477498 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_paw_re_2_jpg_0046758c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047749c = (char *)0x0;
  _DAT_004774a0 = 0;
  _DAT_004774a4 = 0;
  uVar2 = FUN_00401de0(&DAT_00477498,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_paw_re_2_jpg_0046758c;
    pcVar6 = DAT_0047749c;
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
    _DAT_004774a0 = uVar3;
    DAT_0047749c[uVar3] = '\0';
  }
  return;
}


