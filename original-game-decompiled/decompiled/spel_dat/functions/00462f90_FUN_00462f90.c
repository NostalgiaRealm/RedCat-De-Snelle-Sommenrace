
/* ==== FUN_00462f90 @ 00462f90 ==== 
 * signature: undefined __thiscall FUN_00462f90(void * this, undefined4 * param_1, undefined1 * param_2)
 * body: 00462f90-004630e5
 */

void __thiscall FUN_00462f90(void *this,undefined4 *param_1,undefined1 *param_2)

{
  void **ppvVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  int **ppiVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined1 **ppuVar10;
  undefined1 local_29;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  puVar6 = param_2;
  pcStack_8 = FUN_0049eb98;
  local_c = ExceptionList;
  piVar7 = *(int **)((int)this + 4);
  bVar9 = true;
  piVar8 = (int *)piVar7[1];
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  if (piVar8 != DAT_00509448) {
    do {
      piVar7 = piVar8;
      pbVar2 = (byte *)piVar7[4];
      if (pbVar2 == (byte *)0x0) {
        pbVar2 = &DAT_004a054c;
      }
      uVar3 = FUN_004451c0(puVar6,0,*(uint *)(puVar6 + 8),pbVar2,piVar7[5]);
      bVar9 = (int)uVar3 < 0;
      if (bVar9) {
        piVar8 = (int *)*piVar7;
      }
      else {
        piVar8 = (int *)piVar7[2];
      }
      ppvVar1 = ExceptionList;
    } while (piVar8 != DAT_00509448);
  }
  ExceptionList = ppvVar1;
  local_4 = 0xffffffff;
  if (*(char *)((int)this + 8) == '\0') {
    local_28 = piVar7;
    if (bVar9) {
      if (piVar7 == (int *)**(int **)((int)this + 4)) {
        puVar4 = (undefined4 *)FUN_00463330(this,&param_2,(int)piVar8,piVar7,puVar6);
        local_20 = CONCAT31(local_20._1_3_,1);
        *param_1 = *puVar4;
        param_1[1] = local_20;
        ExceptionList = local_c;
        return;
      }
      FUN_00463960((int *)&local_28);
    }
    uVar3 = FUN_0045c880(local_28 + 3,(int)puVar6);
    if ((int)uVar3 < 0) {
      ppuVar10 = &param_2;
      param_2 = (undefined1 *)CONCAT31(param_2._1_3_,1);
      ppiVar5 = (int **)FUN_00463330(this,&local_24,(int)piVar8,piVar7,puVar6);
      puVar6 = local_1c;
    }
    else {
      ppuVar10 = (undefined1 **)&local_29;
      ppiVar5 = &local_28;
      local_29 = 0;
      puVar6 = local_14;
    }
    puVar4 = (undefined4 *)FUN_00463180(puVar6,ppiVar5,(undefined1 *)ppuVar10);
    *param_1 = *puVar4;
    param_1[1] = puVar4[1];
  }
  else {
    puVar4 = (undefined4 *)FUN_00463330(this,&param_2,(int)piVar8,piVar7,puVar6);
    local_20 = CONCAT31(local_20._1_3_,1);
    *param_1 = *puVar4;
    param_1[1] = local_20;
  }
  ExceptionList = local_c;
  return;
}


