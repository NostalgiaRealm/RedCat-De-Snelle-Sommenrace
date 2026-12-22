
/* ==== FUN_00454dd0 @ 00454dd0 ==== 
 * signature: undefined1 * __cdecl FUN_00454dd0(undefined1 * param_1, undefined1 * param_2)
 * body: 00454dd0-00454f11
 */

undefined1 * __cdecl FUN_00454dd0(undefined1 *param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  iVar2 = FUN_00426d70();
  if (iVar2 == 0) {
    *param_1 = param_1._0_1_;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004bd540;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_0040b320(param_1,uVar4,'\x01');
    if ((char)uVar3 == '\0') {
      return param_1;
    }
    puVar6 = &DAT_004bd540;
  }
  else {
    if (iVar2 == 1) {
      uVar4 = 0xffffffff;
      *param_1 = param_1._0_1_;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      pcVar7 = (char *)&DAT_004bd540;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(param_1,&DAT_004bd540,~uVar4 - 1);
      return param_1;
    }
    if (iVar2 != 3) {
      FUN_00483730((byte *)s__s__d____Unsupported_resolution___004bd2ac);
      uVar4 = 0xffffffff;
      *param_2 = param_2._0_1_;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      pcVar7 = &DAT_004bd550;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040b260(param_2,(undefined4 *)&DAT_004bd550,~uVar4 - 1);
      return param_2;
    }
    *param_1 = param_1._0_1_;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_004bd548;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_0040b320(param_1,uVar4,'\x01');
    if ((char)uVar3 == '\0') {
      return param_1;
    }
    puVar6 = &DAT_004bd548;
  }
  puVar8 = *(undefined4 **)(param_1 + 4);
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
  FUN_0040b300(param_1,uVar4);
  return param_1;
}


