
/* ==== FUN_004374fb @ 004374fb ==== 
 * signature: undefined __stdcall FUN_004374fb(int param_1, char * param_2, char * param_3, undefined4 param_4, float param_5, float param_6, float param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10, int param_11, int param_12)
 * body: 004374fb-004374ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004374fb(int param_1,char *param_2,char *param_3,undefined4 param_4,float param_5,
                 float param_6,float param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12)

{
  char cVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  void *this;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 unaff_ESI;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;
  char acStack_18 [4];
  char *pcStack_14;
  uint uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcVar11 = param_2;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049d920;
  pvStack_c = ExceptionList;
  uStack_2c = 0;
  uStack_28 = 0;
  pcStack_24 = (char *)0x0;
  ExceptionList = &pvStack_c;
  uVar4 = FUN_00479f40(&DAT_00508a70,param_2);
  cVar3 = (char)uVar4;
  param_2 = (char *)CONCAT31(param_2._1_3_,cVar3);
  if (param_12 == 0) {
    if (cVar3 == '\0') {
      FUN_0046f3a0(pcVar11,param_3,&iStack_30,&iStack_34,0,1);
      goto LAB_004375a3;
    }
  }
  else if ((param_1 == 0x10) || (param_1 == 0x13)) {
    FUN_00483530((byte *)s__s__d____Cached_object_found_004b494c);
    if (cVar3 == '\0') goto LAB_004375a3;
  }
  else if (cVar3 == '\0') {
    FUN_0046f3a0(pcVar11,param_3,&iStack_30,&iStack_34,param_12,1);
LAB_004375a3:
    if ((iStack_30 < 0) || (iStack_34 < 0)) {
      FUN_00483730((byte *)s___s___d__Anim__s_not_found_in_et_004b499c);
    }
  }
  fVar2 = _DAT_004c2d1c * 0.0027777778;
  uVar4 = FUN_00467b90(param_1);
  uVar5 = FUN_00467bc0(param_1);
  FUN_00483530((byte *)s_Creating_object_004b49cc);
  if ((char)param_3 == '\0') {
    FUN_00483530((byte *)s_based_on_mesh_texture_004b49f4);
    iVar6 = FUN_004651b0(param_8,param_9,param_10,fVar2 * param_5,-(fVar2 * param_6),fVar2 * param_7
                         ,uStack_2c,iStack_30,uVar4,uVar5,0,param_11,unaff_ESI);
  }
  else {
    FUN_00483530((byte *)s_based_on_3D_anim_004b49e0);
    iVar6 = FUN_00479e00(&DAT_00508a70,pcVar11);
    iVar6 = FUN_004650a0(param_8,param_9,param_10,fVar2 * param_5,-(fVar2 * param_6),fVar2 * param_7
                         ,iVar6,0,uVar4,uVar5,0,param_11,unaff_ESI);
  }
  *(int *)(DAT_00509728 + 0x1c + iVar6 * 0xc4) = param_12;
  FUN_00483530((byte *)s_Object_created_succesfully_004b4a0c);
  switch(param_2) {
  case (char *)0x1:
  case (char *)0xb:
    FUN_00437c40(iVar6,param_11);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x2:
    FUN_00436860(iVar6,s_PION_HIT_CAR_004b4a28);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x3:
    FUN_00436860(iVar6,s_PAAL_HIT_CAR_004b4a48);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x5:
  case (char *)0x13:
    FUN_00437dd0(iVar6,uStack_28,pcStack_24,pcStack_20);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x7:
    FUN_00436860(iVar6,s_PAAL_HIT_CAR_004b4a38);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x8:
    FUN_00437e20(iVar6,uStack_28,pcStack_24,pcStack_20);
    ExceptionList = pcStack_8;
    return;
  case (char *)0x9:
    FUN_00412190(iVar6);
    break;
  case (char *)0xa:
    FUN_00437e70(iVar6,uStack_28,pcStack_24,pcStack_20);
    ExceptionList = pcStack_8;
    return;
  case (char *)0xc:
  case (char *)0xd:
    FUN_00437c40(iVar6,param_11);
    uVar9 = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pcStack_24 = (char *)0x0;
    uStack_28 = CONCAT31(uStack_28._1_3_,cVar3);
    pcStack_20 = (char *)0x0;
    uStack_1c = 0;
    iVar13 = 0x4378bf;
    FUN_0040b260(&uStack_28,(undefined4 *)pcVar11,~uVar9 - 1);
    param_2 = (char *)0x5;
    pcVar12 = pcStack_20 + -5;
    if (pcStack_20 < pcVar12) {
      FUN_0048fac7();
    }
    pcVar8 = pcStack_24;
    if (((pcStack_24 != (char *)0x0) && (pcStack_24[-1] != '\0')) && (pcStack_24[-1] != -1)) {
      FUN_0040b210(&uStack_28,'\x01');
      uVar9 = 0xffffffff;
      pcVar11 = pcVar8;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar3 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar3 != '\0');
      iVar13 = 0x43791b;
      FUN_0040b260(&uStack_28,(undefined4 *)pcVar8,~uVar9 - 1);
      pcVar11 = pcVar8;
    }
    pcVar8 = pcStack_20 + -(int)pcVar12;
    if (((char *)0x4 < pcVar8) || (param_2 = pcVar8, pcVar8 != (char *)0x0)) {
      uVar4 = 0x437949;
      FUN_00490b40((undefined4 *)(pcStack_24 + (int)pcVar12),
                   (undefined4 *)(param_2 + (int)(pcStack_24 + (int)pcVar12)),
                   (uint)(pcStack_20 + (-(int)param_2 - (int)pcVar12)));
      pcVar12 = pcStack_20 + -(int)param_2;
      iVar13 = 0x437961;
      pcVar11 = pcVar12;
      uVar5 = FUN_0040b320(&uStack_28,(uint)pcVar12,'\0');
      if ((char)uVar5 != '\0') {
        pcStack_24[(int)pcVar12] = '\0';
        pcStack_20 = pcVar12;
      }
    }
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),(undefined1)uStack_28);
    FUN_0040b210(&stack0xffffffb0,'\0');
    FUN_0042b7e0(&stack0xffffffb0,&uStack_28,0,0xffffffff);
    uVar9 = FUN_00445880(&DAT_00508f90,uVar4,iVar13,(uint)pcVar11);
    iVar14 = 0x4379b1;
    iVar13 = iVar6;
    this = (void *)FUN_00445860(&DAT_00508f90,uVar9);
    uVar9 = 0x4379b8;
    FUN_00447d50(this,iVar13);
    FUN_0042b650(&stack0xffffffb0,(undefined1 *)&uStack_28);
    uVar9 = FUN_00445880(&DAT_00508f90,uVar4,iVar14,uVar9);
    puVar7 = (undefined4 *)FUN_00445860(&DAT_00508f90,uVar9);
    (**(code **)*puVar7)();
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),(undefined1)uStack_28);
    iVar13 = 0;
    uVar9 = 0;
    FUN_0042b7e0(&stack0xffffffb0,&uStack_28,0,0xffffffff);
    uVar9 = FUN_00445880(&DAT_00508f90,uVar4,iVar13,uVar9);
    FUN_00445a80(&DAT_00508f90,iVar6,uVar9);
    if (pcStack_24 == (char *)0x0) {
      ExceptionList = pcStack_8;
      return;
    }
    cVar3 = pcStack_24[-1];
    pcVar11 = pcStack_24;
    if ((cVar3 != '\0') && (cVar3 != -1)) {
      pcStack_24[-1] = cVar3 + -1;
      ExceptionList = pcStack_8;
      return;
    }
    goto LAB_00437bd6;
  case (char *)0xe:
    iVar13 = iVar6;
    FUN_00437dd0(iVar6,uStack_28,pcStack_24,pcStack_20);
    FUN_00437c40(iVar6,param_11);
    uVar9 = 0xffffffff;
    pcVar12 = pcVar11;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    pcStack_14 = (char *)0x0;
    uStack_10 = 0;
    pvStack_c = (void *)0x0;
    acStack_18[0] = cVar3;
    FUN_0040b260(acStack_18,(undefined4 *)pcVar11,~uVar9 - 1);
    param_2 = (char *)0x5;
    uVar9 = uStack_10 - 5;
    if (uStack_10 < uVar9) {
      FUN_0048fac7();
    }
    pcVar11 = pcStack_14;
    if (((pcStack_14 != (char *)0x0) && (pcStack_14[-1] != '\0')) && (pcStack_14[-1] != -1)) {
      FUN_0040b210(acStack_18,'\x01');
      uVar10 = 0xffffffff;
      pcVar12 = pcVar11;
      do {
        if (uVar10 == 0) break;
        uVar10 = uVar10 - 1;
        cVar3 = *pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (cVar3 != '\0');
      FUN_0040b260(acStack_18,(undefined4 *)pcVar11,~uVar10 - 1);
    }
    pcVar11 = (char *)(uStack_10 - uVar9);
    if (((char *)0x4 < pcVar11) || (param_2 = pcVar11, pcVar11 != (char *)0x0)) {
      iVar13 = 0x437b43;
      FUN_00490b40((undefined4 *)(pcStack_14 + uVar9),
                   (undefined4 *)(param_2 + (int)(pcStack_14 + uVar9)),
                   (uStack_10 - uVar9) - (int)param_2);
      uVar9 = uStack_10 - (int)param_2;
      uVar4 = FUN_0040b320(acStack_18,uVar9,'\0');
      if ((char)uVar4 != '\0') {
        pcStack_14[uVar9] = '\0';
        uStack_10 = uVar9;
      }
    }
    uVar4 = CONCAT31((int3)((uint)iVar13 >> 8),acStack_18[0]);
    iVar13 = 0;
    uVar9 = 0;
    FUN_0042b7e0(&stack0xffffffb0,acStack_18,0,0xffffffff);
    uVar9 = FUN_00445880(&DAT_00508f90,uVar4,iVar13,uVar9);
    FUN_00445a80(&DAT_00508f90,iVar6,uVar9);
    if (pcStack_14 == (char *)0x0) {
      ExceptionList = pcStack_8;
      return;
    }
    cVar3 = pcStack_14[-1];
    pcVar11 = pcStack_14;
    if ((cVar3 != '\0') && (cVar3 != -1)) {
      pcStack_14[-1] = cVar3 + -1;
      ExceptionList = pcStack_8;
      return;
    }
LAB_00437bd6:
    FUN_0048f970(pcVar11 + -1);
    break;
  case (char *)0x12:
    FUN_00437ef0(iVar6);
  }
  ExceptionList = pcStack_8;
  return;
}


