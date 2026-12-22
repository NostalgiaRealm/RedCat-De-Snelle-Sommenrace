
/* ==== FUN_00438680 @ 00438680 ==== 
 * signature: undefined __cdecl FUN_00438680(int param_1)
 * body: 00438680-0043884c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00438680(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 local_2c [4];
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  char *local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d940;
  local_c = ExceptionList;
  iVar6 = param_1 * 0xc4;
  if (*(int *)(*(int *)(iVar6 + 0x24 + DAT_00509728) * 0x50 + 4 + DAT_0050b3e0) == 0x35) {
    ExceptionList = &local_c;
    _DAT_004fedbc = GetTickCount();
    iVar2 = FUN_00432960();
    FUN_00432c80(iVar2);
    uVar4 = 0xffffffff;
    local_28 = (char *)0x0;
    local_24 = 0;
    local_20 = 0;
    *(float *)(iVar6 + 0x98 + DAT_00509728) = *(float *)(iVar6 + 0x98 + DAT_00509728) * 1.25;
    local_2c[0] = (undefined1)param_1;
    pcVar7 = s_FIRE_TURBO_004b4b64;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_0040b320(local_2c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar7 = s_FIRE_TURBO_004b4b64;
      pcVar8 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_0040b300(local_2c,uVar4);
    }
    puVar9 = local_2c;
    local_4 = 0;
    iVar6 = 5;
    this = (void *)FUN_00432960();
    FUN_004334c0(this,iVar6,(uint)puVar9);
    local_4 = 0xffffffff;
    if (local_28 != (char *)0x0) {
      cVar1 = local_28[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970(local_28 + -1);
      }
      else {
        local_28[-1] = cVar1 + -1;
      }
    }
    local_1c[0] = (undefined1)param_1;
    uVar4 = 0xffffffff;
    pcVar7 = s_ACTIVATE_TURBO_004b4b70;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar3 = FUN_0040b320(local_1c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      pcVar7 = s_ACTIVATE_TURBO_004b4b70;
      pcVar8 = local_18;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar8 = pcVar8 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar8 = pcVar8 + 1;
      }
      FUN_0040b300(local_1c,uVar4);
    }
    local_4 = 1;
    FUN_00433b90((uint)local_1c);
    if (local_18 != (char *)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        local_18[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
      FUN_0048f970(local_18 + -1);
    }
  }
  ExceptionList = local_c;
  return;
}


