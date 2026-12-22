
/* ==== FUN_0041db90 @ 0041db90 ==== 
 * signature: int __thiscall FUN_0041db90(void * this, uint param_1, int param_2, void * param_3)
 * body: 0041db90-0041ddce
 */

int __thiscall FUN_0041db90(void *this,uint param_1,int param_2,void *param_3)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  LPCSTR pCVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  CHAR *pCVar8;
  undefined4 *puVar9;
  CHAR *pCVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 local_150 [15];
  undefined1 local_114 [4];
  CHAR local_110 [260];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459bc6;
  local_c = ExceptionList;
  if ((int)param_1 < 1) {
LAB_0041dd2a:
    uVar3 = 0xffffffff;
    pcVar11 = (char *)&DAT_00476070;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    ExceptionList = &local_c;
    uVar6 = FUN_00401de0(param_3,uVar3,'\x01');
    if ((char)uVar6 != '\0') {
      puVar9 = &DAT_00476070;
      puVar12 = *(undefined4 **)((int)param_3 + 4);
      for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar12 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      *(uint *)((int)param_3 + 8) = uVar3;
      *(undefined1 *)(uVar3 + *(int *)((int)param_3 + 4)) = 0;
    }
    FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_ra_00466fbc);
    ExceptionList = local_c;
    return 0;
  }
  if (*(int *)((int)this + 0x34) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
  }
  if (uVar3 < param_1) goto LAB_0041dd2a;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d____Getting_element_at__d_004670d8);
  FUN_0041eff0((void *)((int)this + 0x14),local_150,param_1 - 1);
  local_4 = 0;
  FUN_004262e6((byte *)s__s__d____Got_element_at__d_004670bc);
  pCVar4 = *(LPCSTR *)(param_2 + 4);
  if (pCVar4 == (LPCSTR)0x0) {
    pCVar4 = "";
  }
  iVar5 = FUN_00445f10(local_150,pCVar4,local_110,0x103);
  if (iVar5 == 0) {
    uVar3 = 0xffffffff;
    pcVar11 = (char *)&DAT_00476070;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar6 = FUN_00401de0(param_3,uVar3,'\x01');
    if ((char)uVar6 == '\0') goto LAB_0041dcd0;
    pCVar8 = (CHAR *)&DAT_00476070;
    pCVar10 = *(CHAR **)((int)param_3 + 4);
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar10 = pCVar10 + 4;
    }
  }
  else {
    uVar3 = 0xffffffff;
    pcVar11 = local_110;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    uVar6 = FUN_00401de0(param_3,uVar3,'\x01');
    if ((char)uVar6 == '\0') goto LAB_0041dcd0;
    pCVar8 = local_110;
    pCVar10 = *(CHAR **)((int)param_3 + 4);
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar10 = pCVar10 + 4;
    }
  }
  for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pCVar10 = *pCVar8;
    pCVar8 = pCVar8 + 1;
    pCVar10 = pCVar10 + 1;
  }
  FUN_00402700(param_3,uVar3);
LAB_0041dcd0:
  pcVar11 = "";
  if (*(char **)((int)param_3 + 4) != (char *)0x0) {
    pcVar11 = *(char **)((int)param_3 + 4);
  }
  uVar3 = 0xffffffff;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  local_4 = 1;
  piVar2 = *(int **)(-(uint)(&stack0x00000000 != (undefined1 *)0x150) & (uint)local_114);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  local_4 = 0xffffffff;
  FUN_00445770(local_150);
  ExceptionList = local_c;
  return ~uVar3 - 1;
}


