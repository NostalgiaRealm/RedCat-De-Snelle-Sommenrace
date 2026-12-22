
/* ==== FUN_0041d5d0 @ 0041d5d0 ==== 
 * signature: int __thiscall FUN_0041d5d0(void * this, int param_1, void * param_2)
 * body: 0041d5d0-0041d881
 */

int __thiscall FUN_0041d5d0(void *this,int param_1,void *param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char local_b0 [100];
  undefined4 local_4c [15];
  undefined1 local_10 [4];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459b50;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 0x1c) < param_1) || (param_1 < 1)) {
    ExceptionList = &local_c;
    FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_ra_00466fbc);
    uVar5 = 0xffffffff;
    pcVar3 = (char *)&DAT_00476070;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(param_2,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      puVar8 = &DAT_00476070;
      puVar10 = *(undefined4 **)((int)param_2 + 4);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
      *(uint *)((int)param_2 + 8) = uVar5;
      *(undefined1 *)(*(int *)((int)param_2 + 4) + uVar5) = 0;
    }
    iVar7 = 0;
  }
  else {
    ExceptionList = &local_c;
    FUN_004262e6((byte *)s__s__d____Getting_element_at__d_004670d8);
    FUN_0041eff0((void *)((int)this + 0x14),local_4c,param_1 + -1);
    local_4 = 0;
    FUN_004262e6((byte *)s__s__d____Got_element_at__d_004670bc);
    uVar5 = 0xffffffff;
    pcVar3 = &DAT_004670b4;
    do {
      pcVar9 = pcVar3;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar9 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar9;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar3 = pcVar9 + -uVar5;
    pcVar9 = local_b0;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_004262e6((byte *)s__s__d____Getting_html_caption_00467094);
    FUN_004461f0(local_4c,local_b0,99);
    FUN_004262e6((byte *)s__s__d____Got_html_caption___s__00467074);
    uVar5 = 0xffffffff;
    pcVar3 = local_b0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pcVar3 = &DAT_0046706c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_004262e6((byte *)s__s__d____Searching_for_<BR>_0046704c);
    pcVar3 = (char *)FUN_0041fbd0((int)local_b0,(int)(local_b0 + (~uVar5 - 1)),&DAT_0046706c,
                                  (undefined1 *)(~uVar6 + 0x46706b),FUN_0041d890);
    FUN_004262e6((byte *)s__s__d____Done_searching_for_<BR>_00467028);
    if ((pcVar3 == local_b0 + (~uVar5 - 1)) || (pcVar3 < local_b0)) {
      FUN_004262e6((byte *)s__s__d____Empty_00466ff8);
    }
    else {
      FUN_004262e6((byte *)s__s__d____Match_points_at___s__00467008);
      *pcVar3 = '\0';
    }
    uVar5 = 0xffffffff;
    pcVar3 = local_b0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5 - 1;
    uVar4 = FUN_00401de0(param_2,uVar5,'\x01');
    if ((char)uVar4 != '\0') {
      pcVar3 = local_b0;
      pcVar9 = *(char **)((int)param_2 + 4);
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar3 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar3;
        pcVar3 = pcVar3 + 1;
        pcVar9 = pcVar9 + 1;
      }
      *(uint *)((int)param_2 + 8) = uVar5;
      *(undefined1 *)(*(int *)((int)param_2 + 4) + uVar5) = 0;
    }
    uVar5 = 0xffffffff;
    pcVar3 = local_b0;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar7 = ~uVar5 - 1;
    local_4 = 1;
    piVar2 = *(int **)(-(uint)(&stack0x00000000 != (undefined1 *)0x4c) & (uint)local_10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
    local_4 = 0xffffffff;
    FUN_00445770(local_4c);
  }
  ExceptionList = local_c;
  return iVar7;
}


