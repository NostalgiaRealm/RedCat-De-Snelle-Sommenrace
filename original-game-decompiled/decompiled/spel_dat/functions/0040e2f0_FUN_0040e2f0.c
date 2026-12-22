
/* ==== FUN_0040e2f0 @ 0040e2f0 ==== 
 * signature: undefined __cdecl FUN_0040e2f0(int param_1)
 * body: 0040e2f0-0040e4ab
 */

void __cdecl FUN_0040e2f0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char *pcVar9;
  float10 fVar10;
  undefined1 local_2c [4];
  undefined4 *local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d4b2;
  local_c = ExceptionList;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 9) {
    ExceptionList = &local_c;
    (&DAT_004ca042)[param_1 * 0xe1] = 1;
    fVar10 = FUN_00464ae0(0x509578);
    local_2c[0] = (undefined1)param_1;
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004a70bc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    *(float *)(&DAT_004ca043 + param_1 * 0xe1) = (float)fVar10;
    local_28 = (undefined4 *)0x0;
    local_24 = (char *)0x0;
    local_20 = 0;
    uVar2 = FUN_0040b320(local_2c,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      puVar6 = &DAT_004a70bc;
      puVar8 = local_28;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      FUN_0040b300(local_2c,uVar4);
    }
    local_4 = 0;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,param_1);
    (**(code **)(*piVar3 + 0xc))(local_2c,6,6);
    uStack_10 = 0xffffffff;
    if (unaff_ESI != 0) {
      cVar1 = *(char *)(unaff_ESI + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(unaff_ESI + -1));
      }
      else {
        *(char *)(unaff_ESI + -1) = cVar1 + -1;
      }
    }
    uVar4 = 0xffffffff;
    pcVar7 = s_IDLE_TURBO_004a70c4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    local_28 = (undefined4 *)CONCAT31(local_28._1_3_,pcStack_8._0_1_);
    local_24 = (char *)0x0;
    local_20 = 0;
    uStack_1c = 0;
    uVar2 = FUN_0040b320(&local_28,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = s_IDLE_TURBO_004a70c4;
      pcVar9 = local_24;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_0040b300(&local_28,uVar4);
    }
    uStack_10 = 1;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,(int)pcStack_8);
    (**(code **)(*piVar3 + 0xc))(&local_28,0,6);
    if (iStack_18 != 0) {
      cVar1 = *(char *)(iStack_18 + -1);
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        *(char *)(iStack_18 + -1) = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
      FUN_0048f970((char *)(iStack_18 + -1));
    }
  }
  ExceptionList = local_c;
  return;
}


