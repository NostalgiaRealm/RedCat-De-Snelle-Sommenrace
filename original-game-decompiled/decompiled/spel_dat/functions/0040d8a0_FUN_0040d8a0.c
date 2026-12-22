
/* ==== FUN_0040d8a0 @ 0040d8a0 ==== 
 * signature: undefined __cdecl FUN_0040d8a0(int param_1, char param_2)
 * body: 0040d8a0-0040daef
 */

void __cdecl FUN_0040d8a0(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_2c [4];
  char *local_28;
  uint local_24;
  undefined4 local_20;
  char local_1c [4];
  char *local_18;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d452;
  local_c = ExceptionList;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) == 9) {
    return;
  }
  ExceptionList = &local_c;
  FUN_0040f0d0(&DAT_004ca02e + param_1 * 0xe1,0x17);
  uVar3 = FUN_0048fc95();
  uVar3 = uVar3 & 0x80000007;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(&DAT_004c9fe0 + param_1 * 0xe1) = uVar3 + 2;
  *(undefined4 *)(&DAT_004ca005 + param_1 * 0xe1) = 0;
  *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x17;
  if (param_2 == '\0') {
    ExceptionList = local_c;
    return;
  }
  iVar2 = *(int *)((int)&DAT_004c9fdc + param_1 * 0xe1);
  param_2 = (char)iVar2;
  local_1c[0] = param_2;
  FUN_0040b210(local_1c,'\0');
  uVar3 = 0xffffffff;
  pcVar6 = s_INGEHAALD_RC_004a703c;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  uVar4 = FUN_0040b320(local_1c,uVar3,'\x01');
  if ((char)uVar4 != '\0') {
    pcVar6 = s_INGEHAALD_RC_004a703c;
    pcVar7 = local_18;
    for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_18[uVar3] = '\0';
    local_14 = uVar3;
  }
  local_4 = 0;
  FUN_00433bd0(param_1 + 1,(uint)local_1c);
  local_4 = 0xffffffff;
  FUN_0040b210(local_1c,'\x01');
  this = (void *)FUN_00452650();
  FUN_004526a0(this,param_1);
  local_28 = (char *)0x0;
  local_2c[0] = param_2;
  local_24 = 0;
  local_20 = 0;
  local_4 = 1;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar6 = s_INHALEN_MAX_004a705c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar4 = FUN_0040b320(local_2c,uVar3,'\x01');
    if ((char)uVar4 == '\0') goto LAB_0040da9d;
    pcVar6 = s_INHALEN_MAX_004a705c;
  }
  else {
    if (iVar2 != 1) {
      uVar3 = 0xffffffff;
      pcVar6 = s_INHALEN_004a7068;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3 - 1;
      uVar4 = FUN_0040b320(local_2c,uVar3,'\x01');
      if ((char)uVar4 != '\0') {
        pcVar6 = s_INHALEN_004a7068;
        pcVar7 = local_28;
        for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        local_28[uVar3] = '\0';
        local_24 = uVar3;
      }
      goto LAB_0040da9d;
    }
    uVar3 = 0xffffffff;
    pcVar6 = s_INHALEN_BRUTUS_004a704c;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar4 = FUN_0040b320(local_2c,uVar3,'\x01');
    if ((char)uVar4 == '\0') goto LAB_0040da9d;
    pcVar6 = s_INHALEN_BRUTUS_004a704c;
  }
  pcVar7 = local_28;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar3 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  local_28[uVar3] = '\0';
  local_24 = uVar3;
LAB_0040da9d:
  FUN_00433b90((uint)local_2c);
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_28[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0048f970(local_28 + -1);
  }
  ExceptionList = local_c;
  return;
}


