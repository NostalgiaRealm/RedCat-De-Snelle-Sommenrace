
/* ==== FUN_004150e0 @ 004150e0 ==== 
 * signature: undefined __fastcall FUN_004150e0(undefined4 param_1)
 * body: 004150e0-00415227
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004150e0(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_004761b8 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_Hoofdrekenen_00463854;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004761bc = (char *)0x0;
  _DAT_004761c0 = 0;
  _DAT_004761c4 = 0;
  uVar2 = FUN_00401de0(&DAT_004761b8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Hoofdrekenen_00463854;
    pcVar6 = DAT_004761bc;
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
    FUN_00402700(&DAT_004761b8,uVar3);
  }
  DAT_004761c8 = local_1;
  uVar3 = 0xffffffff;
  _DAT_004761cc = 0;
  pcVar5 = s_Cijferen_00463848;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _DAT_004761d0 = 0;
  _DAT_004761d4 = 0;
  FUN_00401d40(&DAT_004761c8,(undefined4 *)s_Cijferen_00463848,~uVar3 - 1);
  DAT_004761d8 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_Schattend_rekenen_00463834;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_004761dc = (char *)0x0;
  _DAT_004761e0 = 0;
  _DAT_004761e4 = 0;
  uVar2 = FUN_00401de0(&DAT_004761d8,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Schattend_rekenen_00463834;
    pcVar6 = DAT_004761dc;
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
    FUN_00402700(&DAT_004761d8,uVar3);
  }
  DAT_004761e8 = local_1;
  uVar3 = 0xffffffff;
  _DAT_004761ec = 0;
  pcVar5 = s_Allerlei_00463828;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _DAT_004761f0 = 0;
  _DAT_004761f4 = 0;
  FUN_00401d40(&DAT_004761e8,(undefined4 *)s_Allerlei_00463828,~uVar3 - 1);
  return;
}


