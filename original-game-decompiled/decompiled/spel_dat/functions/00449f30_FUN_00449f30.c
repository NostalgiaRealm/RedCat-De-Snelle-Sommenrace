
/* ==== FUN_00449f30 @ 00449f30 ==== 
 * signature: undefined1 * __cdecl FUN_00449f30(undefined1 * param_1, undefined4 param_2, int param_3)
 * body: 00449f30-0044a22e
 */

undefined1 * __cdecl FUN_00449f30(undefined1 *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049dfc8;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_3;
  ExceptionList = &local_c;
  FUN_0040b210(local_1c,'\0');
  local_4 = 0;
  switch(param_2) {
  case 1:
    if (param_3 != 0) {
      if (param_3 != 1) {
        uVar3 = 0xffffffff;
        pcVar5 = s_GOT_BONUS_004b99dc;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3 - 1;
        uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
        if ((char)uVar2 != '\0') {
          pcVar5 = s_GOT_BONUS_004b99dc;
          pcVar6 = local_18;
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
          local_18[uVar3] = '\0';
          local_14 = uVar3;
        }
        goto LAB_0044a1bd;
      }
      uVar3 = 0xffffffff;
      pcVar5 = s_GOT_SOAP_004b99d0;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 == '\0') goto LAB_0044a1bd;
      pcVar5 = s_GOT_SOAP_004b99d0;
      goto LAB_0044a10e;
    }
    uVar3 = 0xffffffff;
    pcVar5 = s_GOT_ROCKET_004b99c4;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_0044a1bd;
    pcVar5 = s_GOT_ROCKET_004b99c4;
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    break;
  case 2:
    if (param_3 == 0) {
      uVar3 = 0xffffffff;
      pcVar5 = &DAT_004b99a8;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 == '\0') goto LAB_0044a1bd;
      pcVar5 = &DAT_004b99a8;
    }
    else {
      if (param_3 == 1) {
        uVar3 = 0xffffffff;
        pcVar5 = (char *)&DAT_004b99b0;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3 - 1;
        uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
        if ((char)uVar2 == '\0') goto LAB_0044a1bd;
        pcVar5 = (char *)&DAT_004b99b0;
        pcVar6 = local_18;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        break;
      }
      uVar3 = 0xffffffff;
      pcVar5 = s_GOT_BONUS_004b99b8;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 == '\0') goto LAB_0044a1bd;
      pcVar5 = s_GOT_BONUS_004b99b8;
    }
    goto LAB_0044a10e;
  case 3:
    uVar3 = 0xffffffff;
    pcVar5 = s_GOT_TURBO_004b999c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_0044a1bd;
    pcVar5 = s_GOT_TURBO_004b999c;
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    break;
  case 4:
    uVar3 = 0xffffffff;
    pcVar5 = (char *)&DAT_004b9990;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_0044a1bd;
    pcVar5 = (char *)&DAT_004b9990;
LAB_0044a10e:
    pcVar6 = local_18;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    break;
  default:
    uVar3 = 0xffffffff;
    pcVar5 = s_GOT_BONUS_004b99e8;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar5 = s_GOT_BONUS_004b99e8;
      pcVar6 = local_18;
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
      local_18[uVar3] = '\0';
      local_14 = uVar3;
    }
    goto LAB_0044a1bd;
  }
  for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  FUN_0040b300(local_1c,uVar3);
LAB_0044a1bd:
  *param_1 = local_1c[0];
  FUN_0040b210(param_1,'\0');
  FUN_0042b7e0(param_1,local_1c,0,0xffffffff);
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return param_1;
    }
    FUN_0048f970(local_18 + -1);
  }
  ExceptionList = local_c;
  return param_1;
}


