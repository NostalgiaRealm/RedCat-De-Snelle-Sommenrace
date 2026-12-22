
/* ==== FUN_00448120 @ 00448120 ==== 
 * signature: undefined __fastcall FUN_00448120(int param_1)
 * body: 00448120-004484bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00448120(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 local_4c [4];
  char *local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined1 local_3c [4];
  char *local_38;
  uint local_34;
  undefined1 auStack_2c [4];
  undefined4 *puStack_28;
  uint uStack_24;
  undefined1 auStack_1c [4];
  char *pcStack_18;
  uint uStack_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049def0;
  local_c = ExceptionList;
  if ((DAT_00508fd0 & 1) == 0) {
    DAT_00508fd0 = DAT_00508fd0 | 1;
    _DAT_00508fd4 = 640.0 / (float)DAT_004c4d58;
  }
  if ((DAT_00508fd0 & 2) == 0) {
    DAT_00508fd0 = DAT_00508fd0 | 2;
    _DAT_00508fcc = 480.0 / (float)DAT_004c4d5c;
  }
  iVar4 = *(int *)(param_1 + 0x81);
  if ((iVar4 != 0) && (iVar4 != 1)) {
    if (iVar4 != 2) {
      ExceptionList = &local_c;
      FUN_00483730((byte *)s__s__d___Unhandled_case_004b956c);
      ExceptionList = pcStack_8;
      return;
    }
    if (*(int *)(param_1 + 0x19) == *(int *)(param_1 + 0xd)) {
      ExceptionList = &local_c;
      FUN_0040b210(local_3c,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_ANSWER_RIGHT_004b93e4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar2 = FUN_0040b320(local_3c,uVar6,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar8 = s_ANSWER_RIGHT_004b93e4;
        pcVar10 = local_38;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        local_38[uVar6] = '\0';
        local_34 = uVar6;
      }
      local_4 = 0;
      puVar3 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)*puVar3)(local_3c);
      local_4 = 0xffffffff;
      FUN_0040b210(local_3c,'\x01');
      FUN_00483530((byte *)s__s__d____Clearing_all_004b9424);
      iVar4 = FUN_00432960();
      FUN_00433590(iVar4);
      FUN_00483530((byte *)s__s__d____Done_clearing_all_004b946c);
      FUN_0040b210(auStack_2c,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = (char *)&DAT_004b9488;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar2 = FUN_0040b320(auStack_2c,uVar6,'\x01');
      if ((char)uVar2 != '\0') {
        puVar3 = &DAT_004b9488;
        puVar9 = puStack_28;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        *(undefined1 *)((int)puStack_28 + uVar6) = 0;
        uStack_24 = uVar6;
      }
      puVar11 = auStack_2c;
      local_4 = 1;
      iVar4 = 4;
      pvVar5 = (void *)FUN_00432960();
      FUN_004334f0(pvVar5,iVar4,(uint)puVar11);
      local_4 = 0xffffffff;
      FUN_0040b210(auStack_2c,'\x01');
      DAT_00500650 = DAT_00500650 + 0x32;
      iVar4 = FUN_00450c50();
      FUN_00451d40(iVar4);
    }
    else {
      ExceptionList = &local_c;
      FUN_0040b210(local_4c,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_ANSWER_WRONG_004b9490;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar2 = FUN_0040b320(local_4c,uVar6,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar8 = s_ANSWER_WRONG_004b9490;
        pcVar10 = local_48;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        local_48[uVar6] = '\0';
        local_44 = uVar6;
      }
      local_4 = 2;
      puVar3 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)*puVar3)(local_4c);
      local_4 = 0xffffffff;
      if (local_48 != (char *)0x0) {
        cVar1 = local_48[-1];
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970(local_48 + -1);
        }
        else {
          local_48[-1] = cVar1 + -1;
        }
      }
      local_48 = (char *)0x0;
      local_44 = 0;
      uStack_40 = 0;
      FUN_00483530((byte *)s__s__d____Clearing_all_004b94d0);
      iVar4 = FUN_00432960();
      FUN_00433590(iVar4);
      FUN_00483530((byte *)s__s__d____Done_clearing_all_004b9518);
      FUN_0040b210(auStack_1c,'\0');
      uVar6 = 0xffffffff;
      pcVar8 = s_C_FOUT_004b9534;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar2 = FUN_0040b320(auStack_1c,uVar6,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar8 = s_C_FOUT_004b9534;
        pcVar10 = pcStack_18;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar10 = pcVar10 + 4;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar10 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar10 = pcVar10 + 1;
        }
        pcStack_18[uVar6] = '\0';
        uStack_14 = uVar6;
      }
      puVar11 = auStack_1c;
      local_4 = 3;
      iVar4 = 4;
      pvVar5 = (void *)FUN_00432960();
      FUN_004334f0(pvVar5,iVar4,(uint)puVar11);
      local_4 = 0xffffffff;
      FUN_0040b210(auStack_1c,'\x01');
    }
    DAT_00508fdc = 1;
    *(undefined4 *)(param_1 + 0x81) = 0;
  }
  ExceptionList = local_c;
  return;
}


