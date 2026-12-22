
/* ==== FUN_0045ca70 @ 0045ca70 ==== 
 * signature: undefined __fastcall FUN_0045ca70(undefined4 param_1)
 * body: 0045ca70-0045cbb0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045ca70(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1;
  
  local_1 = (undefined1)((uint)param_1 >> 0x18);
  DAT_00509358 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_key_back_pcl_004be990;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050935c = (char *)0x0;
  _DAT_00509360 = 0;
  _DAT_00509364 = 0;
  uVar2 = FUN_0040b320(&DAT_00509358,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_key_back_pcl_004be990;
    pcVar6 = DAT_0050935c;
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
    _DAT_00509360 = uVar3;
    DAT_0050935c[uVar3] = '\0';
  }
  DAT_00509368 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_joy_back_pcl_004be9a0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050936c = (char *)0x0;
  _DAT_00509370 = 0;
  _DAT_00509374 = 0;
  uVar2 = FUN_0040b320(&DAT_00509368,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_joy_back_pcl_004be9a0;
    pcVar6 = DAT_0050936c;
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
    _DAT_00509370 = uVar3;
    DAT_0050936c[uVar3] = '\0';
  }
  DAT_00509378 = local_1;
  uVar3 = 0xffffffff;
  pcVar5 = s_pad_back_pcl_004be9b0;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  DAT_0050937c = (char *)0x0;
  _DAT_00509380 = 0;
  _DAT_00509384 = 0;
  uVar2 = FUN_0040b320(&DAT_00509378,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_pad_back_pcl_004be9b0;
    pcVar6 = DAT_0050937c;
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
    _DAT_00509380 = uVar3;
    DAT_0050937c[uVar3] = '\0';
  }
  return;
}


