
/* ==== FUN_0044a240 @ 0044a240 ==== 
 * signature: undefined1 * __cdecl FUN_0044a240(undefined1 * param_1, int param_2, int param_3)
 * body: 0044a240-0044a4f7
 */

undefined1 * __cdecl FUN_0044a240(undefined1 *param_1,int param_2,int param_3)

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
  pcStack_8 = FUN_0049dfda;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_3;
  ExceptionList = &local_c;
  FUN_0040b210(local_1c,'\0');
  local_4 = 0;
  if (param_2 == 1) {
    if (param_3 == 0) {
      uVar3 = 0xffffffff;
      pcVar5 = s_FIRE_ROCKET_004b9a24;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 == '\0') goto LAB_0044a486;
      pcVar5 = s_FIRE_ROCKET_004b9a24;
LAB_0044a360:
      pcVar6 = local_18;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        pcVar6 = pcVar6 + 4;
      }
      goto LAB_0044a36d;
    }
    if (param_3 == 1) {
      uVar3 = 0xffffffff;
      pcVar5 = s_FIRE_SOAP_004b9a30;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar5 = s_FIRE_SOAP_004b9a30;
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
      goto LAB_0044a486;
    }
    uVar3 = 0xffffffff;
    pcVar5 = s_FIRE_OIL_004b9a3c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_0044a486;
    pcVar5 = s_FIRE_OIL_004b9a3c;
  }
  else {
    if (param_2 == 2) {
      if (param_3 == 0) {
        uVar3 = 0xffffffff;
        pcVar5 = s_FIRE_OIL_004b9a00;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3 - 1;
        uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
        if ((char)uVar2 == '\0') goto LAB_0044a486;
        pcVar5 = s_FIRE_OIL_004b9a00;
        pcVar6 = local_18;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
      }
      else {
        if (param_3 == 1) {
          uVar3 = 0xffffffff;
          pcVar5 = s_FIRE_GUM_004b9a0c;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
          uVar3 = ~uVar3 - 1;
          uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
          if ((char)uVar2 == '\0') goto LAB_0044a486;
          pcVar5 = s_FIRE_GUM_004b9a0c;
          goto LAB_0044a360;
        }
        uVar3 = 0xffffffff;
        pcVar5 = s_FIRE_OIL_004b9a18;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3 - 1;
        uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
        if ((char)uVar2 == '\0') goto LAB_0044a486;
        pcVar5 = s_FIRE_OIL_004b9a18;
        pcVar6 = local_18;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
      }
LAB_0044a36d:
      for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar6 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      }
      FUN_0040b300(local_1c,uVar3);
      goto LAB_0044a486;
    }
    if (param_2 == 3) {
      uVar3 = 0xffffffff;
      pcVar5 = s_FIRE_TURBO_004b99f4;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
      if ((char)uVar2 == '\0') goto LAB_0044a486;
      pcVar5 = s_FIRE_TURBO_004b99f4;
      goto LAB_0044a360;
    }
    uVar3 = 0xffffffff;
    pcVar5 = (char *)&DAT_004b9a48;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar2 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar2 == '\0') goto LAB_0044a486;
    pcVar5 = (char *)&DAT_004b9a48;
  }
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
LAB_0044a486:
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


