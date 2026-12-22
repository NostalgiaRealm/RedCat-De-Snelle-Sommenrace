
/* ==== FUN_00421d00 @ 00421d00 ==== 
 * signature: undefined __fastcall FUN_00421d00(undefined4 param_1)
 * body: 00421d00-00421e40
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00421d00(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004775a8 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_cir_re_0_jpg_00467624;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775ac = (char *)0x0;
  _DAT_004775b0 = 0;
  _DAT_004775b4 = 0;
  uVar2 = FUN_00401de0(&DAT_004775a8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_cir_re_0_jpg_00467624;
    pcVar6 = DAT_004775ac;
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
    _DAT_004775b0 = uVar3;
    DAT_004775ac[uVar3] = '\0';
  }
  DAT_004775b8 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_cir_re_1_jpg_00467614;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775bc = (char *)0x0;
  _DAT_004775c0 = 0;
  _DAT_004775c4 = 0;
  uVar2 = FUN_00401de0(&DAT_004775b8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_cir_re_1_jpg_00467614;
    pcVar6 = DAT_004775bc;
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
    _DAT_004775c0 = uVar3;
    DAT_004775bc[uVar3] = '\0';
  }
  DAT_004775c8 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_cir_re_2_jpg_00467604;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004775cc = (char *)0x0;
  _DAT_004775d0 = 0;
  _DAT_004775d4 = 0;
  uVar2 = FUN_00401de0(&DAT_004775c8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_cir_re_2_jpg_00467604;
    pcVar6 = DAT_004775cc;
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
    _DAT_004775d0 = uVar3;
    DAT_004775cc[uVar3] = '\0';
  }
  return;
}


