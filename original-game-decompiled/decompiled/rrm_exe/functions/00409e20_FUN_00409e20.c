
/* ==== FUN_00409e20 @ 00409e20 ==== 
 * signature: undefined __fastcall FUN_00409e20(undefined4 param_1)
 * body: 00409e20-00409f67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00409e20(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00476148 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_Optellen_0046381c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047614c = (char *)0x0;
  _DAT_00476150 = 0;
  _DAT_00476154 = 0;
  uVar2 = FUN_00401de0(&DAT_00476148,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Optellen_0046381c;
    pcVar6 = DAT_0047614c;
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
    FUN_00402700(&DAT_00476148,uVar3);
  }
  DAT_00476158 = local_1;
  uVar3 = 0xffffffff;
  _DAT_0047615c = 0;
  pcVar5 = s_Aftrekken_00463810;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _DAT_00476160 = 0;
  _DAT_00476164 = 0;
  FUN_00401d40(&DAT_00476158,(undefined4 *)s_Aftrekken_00463810,~uVar3 - 1);
  DAT_00476168 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_Vermenigvuldigen_004637fc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0047616c = (char *)0x0;
  _DAT_00476170 = 0;
  _DAT_00476174 = 0;
  uVar2 = FUN_00401de0(&DAT_00476168,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Vermenigvuldigen_004637fc;
    pcVar6 = DAT_0047616c;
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
    FUN_00402700(&DAT_00476168,uVar3);
  }
  DAT_00476178 = local_1;
  uVar3 = 0xffffffff;
  _DAT_0047617c = 0;
  pcVar5 = s_Delen_004637f4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _DAT_00476180 = 0;
  _DAT_00476184 = 0;
  FUN_00401d40(&DAT_00476178,(undefined4 *)s_Delen_004637f4,~uVar3 - 1);
  return;
}


