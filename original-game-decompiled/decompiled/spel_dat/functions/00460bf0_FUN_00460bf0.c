
/* ==== FUN_00460bf0 @ 00460bf0 ==== 
 * signature: undefined __stdcall FUN_00460bf0(void)
 * body: 00460bf0-00460e39
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00460bf0(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 local_2d;
  undefined1 local_2c [4];
  undefined4 *local_28;
  uint local_24;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049ea38;
  local_c = ExceptionList;
  local_1c[0] = local_2d;
  ExceptionList = &local_c;
  FUN_0040b210(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&DAT_004bf3bc;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = (char *)&DAT_004bf3bc;
    pcVar7 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar7 = pcVar7 + 1;
    }
    FUN_0040b300(local_1c,uVar3);
  }
  local_4 = 0;
  DAT_00509460 = local_1c[0];
  FUN_0040b210(&DAT_00509460,'\0');
  FUN_0042b7e0(&DAT_00509460,local_1c,0,0xffffffff);
  DAT_00509470 = FUN_00460520;
  local_4 = 0xffffffff;
  FUN_0040b210(local_1c,'\x01');
  local_1c[0] = local_2d;
  FUN_0040b210(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = s_BUTTON_004bf3c4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_BUTTON_004bf3c4;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)local_18 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      local_18 = local_18 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *local_18 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      local_18 = local_18 + 1;
    }
    FUN_0040b300(local_1c,uVar3);
  }
  local_4 = 1;
  DAT_00509474 = local_1c[0];
  FUN_0040b210(&DAT_00509474,'\0');
  FUN_0042b7e0(&DAT_00509474,local_1c,0,0xffffffff);
  DAT_00509484 = FUN_00460320;
  local_4 = 0xffffffff;
  FUN_0040b210(local_1c,'\x01');
  local_2c[0] = local_2d;
  FUN_0040b210(local_2c,'\0');
  uVar3 = 0xffffffff;
  pcVar5 = (char *)&DAT_005094a4;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar2 = FUN_0040b320(local_2c,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    puVar6 = &DAT_005094a4;
    puVar8 = local_28;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(undefined1 *)((int)local_28 + uVar3) = 0;
    local_24 = uVar3;
  }
  DAT_00509488 = local_2c[0];
  local_4 = 2;
  FUN_0040b210(&DAT_00509488,'\0');
  FUN_0042b7e0(&DAT_00509488,local_2c,0,0xffffffff);
  _DAT_00509498 = FUN_00460520;
  if (local_28 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)local_28 + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)((int)local_28 + -1) = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970((char *)((int)local_28 + -1));
  }
  ExceptionList = local_c;
  return;
}


