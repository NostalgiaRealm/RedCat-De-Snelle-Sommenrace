
/* ==== FUN_0043d520 @ 0043d520 ==== 
 * signature: undefined4 __thiscall FUN_0043d520(void * this, uint * param_1)
 * body: 0043d520-0043d7cb
 */

undefined4 __thiscall FUN_0043d520(void *this,uint *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint *puVar4;
  void *pvVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  undefined1 local_24c [4];
  byte *local_248;
  undefined1 local_23c [4];
  byte *local_238;
  undefined1 local_22c [4];
  char *local_228;
  undefined1 local_21c [16];
  byte local_20c [256];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044b32c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00408560(local_22c,'\0');
  uVar7 = 0xffffffff;
  pcVar10 = s_invalid_html_0046a580;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  uVar3 = FUN_004086e0(local_22c,uVar7,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar10 = s_invalid_html_0046a580;
    pcVar12 = local_228;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      pcVar12 = pcVar12 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar12 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar12 = pcVar12 + 1;
    }
    FUN_00408690(local_22c,uVar7);
  }
  local_4 = 0;
  FUN_00423b10((byte *)s_DB__s__d____URL_in___s__0046a564);
  puVar4 = FUN_00441200(param_1,&DAT_0046a560);
  if (puVar4 != (uint *)0x0) {
    uVar7 = 0xffffffff;
    pcVar10 = &DAT_0046a560;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    puVar4 = FUN_004414a0((uint *)((int)puVar4 + (~uVar7 - 1)),'/');
    if (puVar4 != (uint *)0x0) {
      FUN_00440583((byte *)((int)puVar4 + 1),(byte *)0x0,(byte *)0x0,local_10c,local_20c);
      FUN_00408560(local_24c,'\0');
      uVar7 = 0xffffffff;
      pbVar11 = local_20c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar2 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
      uVar7 = ~uVar7 - 1;
      uVar3 = FUN_004086e0(local_24c,uVar7,'\x01');
      if ((char)uVar3 != '\0') {
        pbVar11 = local_20c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)local_248 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          local_248 = local_248 + 4;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *local_248 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_248 = local_248 + 1;
        }
        FUN_00408690(local_24c,uVar7);
      }
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00408560(local_23c,'\0');
      uVar7 = 0xffffffff;
      pbVar11 = local_10c;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar2 = *pbVar11;
        pbVar11 = pbVar11 + 1;
      } while (bVar2 != 0);
      uVar7 = ~uVar7 - 1;
      uVar3 = FUN_004086e0(local_23c,uVar7,'\x01');
      if ((char)uVar3 != '\0') {
        pbVar11 = local_10c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)local_238 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          local_238 = local_238 + 4;
        }
        for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *local_238 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          local_238 = local_238 + 1;
        }
        FUN_00408690(local_23c,uVar7);
      }
      local_4._0_1_ = 2;
      pvVar5 = FUN_0041e5c0(local_21c,local_23c,(int)local_24c);
      local_4._0_1_ = 3;
      FUN_0041e260((void *)((int)this + 0x18),pvVar5,0,0xffffffff);
      local_4._0_1_ = 2;
      FUN_00408560(local_21c,'\x01');
      local_4._0_1_ = 1;
      FUN_00408560(local_23c,'\x01');
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00408560(local_24c,'\x01');
      uVar9 = 1;
      goto LAB_0043d767;
    }
  }
  FUN_0041e260((void *)((int)this + 0x18),local_22c,0,0xffffffff);
  uVar9 = 0;
LAB_0043d767:
  FUN_00423b10((byte *)s_DB__s__d____URL_out___s__0046a544);
  uVar6 = extraout_var;
  if (local_228 != (char *)0x0) {
    cVar1 = local_228[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0043eed0(local_228 + -1);
      uVar6 = extraout_var_00;
    }
    else {
      local_228[-1] = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return CONCAT31(uVar6,uVar9);
}


