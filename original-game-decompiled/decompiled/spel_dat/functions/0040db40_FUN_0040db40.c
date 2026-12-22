
/* ==== FUN_0040db40 @ 0040db40 ==== 
 * signature: undefined __cdecl FUN_0040db40(int param_1, int param_2)
 * body: 0040db40-0040dc71
 */

void __cdecl FUN_0040db40(int param_1,int param_2)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d464;
  local_c = ExceptionList;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 9) {
    ExceptionList = &local_c;
    iVar3 = param_2;
    pvVar2 = (void *)FUN_0044cb20();
    iVar3 = FUN_0044cb90(pvVar2,iVar3);
    iVar3 = FUN_0044c400(iVar3);
    *(int *)(&DAT_004ca02a + param_1 * 0xe1) = param_2;
    local_1c[0] = (undefined1)param_1;
    uVar6 = 0xffffffff;
    pcVar8 = s_CHEER_004a7070;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar4 = FUN_0040b320(local_1c,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar8 = s_CHEER_004a7070;
      pcVar9 = local_18;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
      local_18[uVar6] = '\0';
      local_14 = uVar6;
    }
    local_4 = 0;
    puVar5 = (undefined4 *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)*puVar5)(local_1c);
    local_4 = 0xffffffff;
    if (local_18 != (char *)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970(local_18 + -1);
      }
      else {
        local_18[-1] = cVar1 + -1;
      }
    }
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    if (iVar3 == 3) {
      pvVar2 = (void *)FUN_0044cb20();
      FUN_0044cbc0(pvVar2,param_1);
    }
  }
  ExceptionList = local_c;
  return;
}


