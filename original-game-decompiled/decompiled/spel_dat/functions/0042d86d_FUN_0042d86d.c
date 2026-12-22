
/* ==== FUN_0042d86d @ 0042d86d ==== 
 * signature: undefined4 __stdcall FUN_0042d86d(float param_1, undefined1 param_2)
 * body: 0042d86d-0042d86f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042d86d(float param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *this;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  DWORD DVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  float10 fVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined1 *puVar18;
  int iStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined1 auStack_3c [4];
  char *pcStack_38;
  uint uStack_34;
  int iStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  uint uStack_24;
  char *pcStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  char *pcStack_14;
  uint uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0049d6f2;
  pvStack_c = ExceptionList;
  iVar12 = (int)param_1 * 0xc4;
  ExceptionList = &pvStack_c;
  FUN_00483530((byte *)s___d__prev___d_curr___d_004b331c);
  if (*(int *)(iVar12 + 0x1c + DAT_00509728) != *(int *)(iVar12 + 0x20 + DAT_00509728)) {
    FUN_00483530((byte *)s_old_dist___d_004b3334);
    iVar3 = FUN_00404de0(*(int *)(iVar12 + 0x1c + DAT_00509728),
                         *(int *)(iVar12 + 0x20 + DAT_00509728));
    iVar4 = *(int *)(iVar12 + 0x20 + DAT_00509728);
    iVar2 = *(int *)(iVar12 + 0x1c + DAT_00509728);
    if (iVar3 == 1) {
      iVar4 = FUN_00468330(iVar2,iVar4);
      DAT_005005f8 = DAT_005005f8 + iVar4;
    }
    else {
      iVar4 = FUN_00468330(iVar2,iVar4);
      DAT_005005f8 = DAT_005005f8 - iVar4;
    }
    FUN_00483530((byte *)s_new_dist___d_004b3344);
  }
  iVar4 = DAT_00509728;
  lVar16 = __ftol();
  DAT_005005bc = (undefined4)lVar16;
  iVar4 = iVar12 + iVar4;
  DAT_005005cc = *(undefined4 *)(iVar4 + 0x1c);
  iVar3 = *(int *)(iVar4 + 0xc);
  iVar2 = DAT_005304e8 + iVar3 + 0x50 + iVar3 * 0xa8;
  DAT_005005d0 = *(undefined4 *)(DAT_005304e8 + iVar3 + 0x50 + iVar3 * 0xa8);
  DAT_005005d4 = *(undefined4 *)(iVar2 + 4);
  DAT_005005d8 = *(undefined4 *)(iVar2 + 8);
  FUN_004657d0(iVar4);
  FUN_0042f2d0();
  FUN_0042d3a0();
  FUN_00430190();
  __ftol();
  iVar4 = FUN_00414650();
  FUN_00417970(&DAT_00500530,iVar4);
  if (DAT_005005dc == 0) {
    uVar17 = FUN_00406790();
    DAT_005005e8 = (int)uVar17;
  }
  FUN_00406880();
  FUN_004681e0((int)param_1);
  FUN_00418bd0(DAT_005005b0);
  if (DAT_005005ec != 0) {
    FUN_00404e30((int)DAT_005005b0);
    FUN_004194c0(DAT_005005b0);
    FUN_004425d0(&DAT_00508f70,3);
    *(undefined4 *)(DAT_00509728 + 0x90 + (int)DAT_005005b0 * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0x94 + (int)DAT_005005b0 * 0xc4) = 0;
    _DAT_004cbe20 = 0;
    DAT_004cb844 = 0;
    *(undefined4 *)(DAT_005304e8 + *(int *)(iVar12 + 0xc + DAT_00509728) * 0xa9 + 0x7c) = 0;
    ExceptionList = pvStack_c;
    return 1;
  }
  if (DAT_005005e0 == 0) {
    _DAT_004cbe20 = 0;
    DAT_004cb844 = 0;
    *(undefined4 *)(DAT_00509728 + 0x90 + (int)DAT_005005b0 * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0x94 + (int)DAT_005005b0 * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0x98 + (int)DAT_005005b0 * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0xa0 + (int)DAT_005005b0 * 0xc4) = 0;
    ExceptionList = pvStack_c;
    return 1;
  }
  if (DAT_005001b6 == 0) {
    ExceptionList = pvStack_c;
    return 1;
  }
  iStack_48 = 0;
  iVar4 = *(int *)(DAT_00509728 + 0x1c + (int)DAT_005005b0 * 0xc4) * 0x984;
  iVar12 = DAT_005304e8 + *(int *)(DAT_00509728 + (int)DAT_005005b0 * 0xc4 + 0xc) * 0xa9;
  FUN_0046a880((void *)(iVar4 + DAT_0050b428),*(float **)(iVar12 + 0x50),
               *(undefined4 *)(iVar12 + 0x54),*(float *)(iVar12 + 0x58),&iStack_48,&uStack_40,
               (int *)&puStack_44);
  iVar12 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + (int)DAT_005005b0 * 0xc4) * 0xa9;
  FUN_0046aa60(iVar4 + DAT_0050b428,*(float *)(iVar12 + 0x50),*(undefined4 *)(iVar12 + 0x54),
               *(float *)(iVar12 + 0x58),uStack_40,(int)puStack_44);
  switch(DAT_004fef00) {
  case 1:
    FUN_0042e890(param_1);
    break;
  case 2:
    FUN_0042ecd0(param_1);
    break;
  case 3:
    FUN_0042f120();
    break;
  case 4:
    break;
  default:
    FUN_00483730((byte *)s__handle_player_car___s__d____Inv_004b3384);
  }
  __ftol();
  FUN_00425450();
  switch(DAT_004fef00) {
  case 1:
  case 2:
    _DAT_0050056c = 3.0;
    _DAT_004cb850 = 0x40a00000;
    _DAT_004cb840 = 0x41c80000;
    break;
  case 3:
  case 4:
    _DAT_0050056c = 3.0;
    _DAT_004cb850 = 0x40400000;
    _DAT_004cb840 = 0x41a00000;
  }
  if (DAT_0050020a == 0) {
    pcStack_38 = (char *)(float)DAT_00500590;
    FUN_00413880((int)param_1,_DAT_00500400,DAT_00500404,(float)pcStack_38);
  }
  else {
    lVar16 = __ftol();
    uVar9 = (int)(uint)lVar16 >> 0x1f;
    pcStack_38 = (char *)-((_DAT_0050056c / _DAT_005005f0) *
                          (float)(int)(((uint)lVar16 ^ uVar9) - uVar9));
    FUN_00490fe0();
    FUN_00484f70(0,10,0x1ae,(byte *)s__3_3f_004b33b8);
  }
  FUN_004194c0(param_1);
  puVar18 = &param_2;
  this = (void *)FUN_00430d90();
  FUN_00431350(this,puVar18);
  FUN_00430d90();
  FUN_00431470();
  if ((DAT_00500196 == 3) && (DAT_005005e8 == 0)) {
    uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
    FUN_0040b210(&uStack_18,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = s_CHEER_004b33c0;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar11 = s_CHEER_004b33c0;
      pcVar13 = pcStack_14;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      FUN_0040b300(&uStack_18,uVar9);
    }
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(&uStack_18,0);
    FUN_0040b210(&uStack_18,'\x01');
  }
  if (0.0 <= *(float *)(DAT_00509728 + 0x98 + (int)DAT_005005b0 * 0xc4)) {
    if ((DAT_00500578 != DAT_0050064c) && (DAT_0050064c != -1)) {
      uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
      FUN_0040b210(&uStack_18,'\0');
      uVar9 = 0xffffffff;
      pcVar11 = s_CHEER_004b33e8;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar11 = s_CHEER_004b33e8;
        pcVar13 = pcStack_14;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcStack_14[uVar9] = '\0';
        uStack_10 = uVar9;
      }
      puVar7 = (undefined4 *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)*puVar7)();
      FUN_0040b210(&uStack_18,'\x01');
    }
    if ((DAT_00500590 < 1) && (DAT_00500580 != 1)) {
      DVar8 = GetTickCount();
      if (DVar8 - _DAT_004fedbc < 5000) {
        uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
        FUN_0040b210(&uStack_18,'\0');
        uVar9 = 0xffffffff;
        pcVar11 = (char *)&DAT_004b3404;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9 - 1;
        uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
        if ((char)uVar5 != '\0') {
          pcVar11 = (char *)&DAT_004b3404;
          pcVar13 = pcStack_14;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          pcStack_14[uVar9] = '\0';
          uStack_10 = uVar9;
        }
        piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
        (**(code **)(*piVar6 + 0xc))(&uStack_18,6);
        pvStack_c = (void *)0xffffffff;
        FUN_0040b210(&uStack_24,'\x01');
        uStack_24 = CONCAT31(uStack_24._1_3_,(undefined1)uStack_4);
        FUN_0040b210(&uStack_24,'\0');
        uVar9 = 0xffffffff;
        pcVar11 = s_IDLE_TURBO_004b340c;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9 - 1;
        uVar5 = FUN_0040b320(&uStack_24,uVar9,'\x01');
        if ((char)uVar5 != '\0') {
          pcVar11 = s_IDLE_TURBO_004b340c;
          pcVar13 = pcStack_20;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          pcStack_20[uVar9] = '\0';
          uStack_1c = uVar9;
        }
        pvStack_c = (void *)0x8;
        piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
        (**(code **)(*piVar6 + 0xc))(&uStack_24,0,6);
      }
      else {
        uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
        FUN_0040b210(&uStack_18,'\0');
        uVar9 = 0xffffffff;
        pcVar11 = s_TURBO_IDLE_004b3418;
        do {
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          cVar1 = *pcVar11;
          pcVar11 = pcVar11 + 1;
        } while (cVar1 != '\0');
        uVar9 = ~uVar9 - 1;
        uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
        if ((char)uVar5 != '\0') {
          pcVar11 = s_TURBO_IDLE_004b3418;
          pcVar13 = pcStack_14;
          for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
            *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
            pcVar11 = pcVar11 + 4;
            pcVar13 = pcVar13 + 4;
          }
          for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
            *pcVar13 = *pcVar11;
            pcVar11 = pcVar11 + 1;
            pcVar13 = pcVar13 + 1;
          }
          pcStack_14[uVar9] = '\0';
          uStack_10 = uVar9;
        }
        piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
        (**(code **)(*piVar6 + 0xc))(&uStack_18,6);
      }
      uStack_18 = 0xffffffff;
      FUN_0040b210(&iStack_30,'\x01');
      iStack_30 = CONCAT31(iStack_30._1_3_,(undefined1)uStack_10);
      FUN_0040b210(&iStack_30,'\0');
      uVar9 = 0xffffffff;
      pcVar11 = s_BRAKE_IDLE_004b3424;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar5 = FUN_0040b320(&iStack_30,uVar9,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar11 = s_BRAKE_IDLE_004b3424;
        pcVar13 = pcStack_2c;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcStack_2c[uVar9] = '\0';
        pcStack_28 = (char *)uVar9;
      }
      uStack_18 = 10;
      piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar6 + 0xc))(&iStack_30,5,0);
    }
    else {
      uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
      FUN_0040b210(&uStack_18,'\0');
      uVar9 = 0xffffffff;
      pcVar11 = s_BRAKE_004b33f0;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar11 = s_BRAKE_004b33f0;
        pcVar13 = pcStack_14;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcStack_14[uVar9] = '\0';
        uStack_10 = uVar9;
      }
      piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar6 + 0xc))(&uStack_18,5);
      pvStack_c = (void *)0xffffffff;
      FUN_0040b210(&uStack_24,'\x01');
      uStack_24 = CONCAT31(uStack_24._1_3_,(undefined1)uStack_4);
      FUN_0040b210(&uStack_24,'\0');
      uVar9 = 0xffffffff;
      pcVar11 = s_IDLE_BRAKE_004b33f8;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9 - 1;
      uVar5 = FUN_0040b320(&uStack_24,uVar9,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar11 = s_IDLE_BRAKE_004b33f8;
        pcVar13 = pcStack_20;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
          pcVar11 = pcVar11 + 4;
          pcVar13 = pcVar13 + 4;
        }
        for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          *pcVar13 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          pcVar13 = pcVar13 + 1;
        }
        pcStack_20[uVar9] = '\0';
        uStack_1c = uVar9;
      }
      pvStack_c = (void *)0x6;
      piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
      (**(code **)(*piVar6 + 0xc))(&uStack_24,0,5);
    }
    uStack_24 = 0xffffffff;
    FUN_0040b210(auStack_3c,'\x01');
    auStack_3c[0] = (undefined1)uStack_1c;
    FUN_0040b210(auStack_3c,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = s_BACK_IDLE_004b3430;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(auStack_3c,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar11 = s_BACK_IDLE_004b3430;
      pcVar13 = pcStack_38;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      pcStack_38[uVar9] = '\0';
      uStack_34 = uVar9;
    }
    uStack_24 = 0xb;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(auStack_3c,1,0);
    iStack_30 = -1;
    FUN_0040b210(&iStack_48,'\x01');
    iStack_48 = CONCAT31(iStack_48._1_3_,pcStack_28._0_1_);
    FUN_0040b210(&iStack_48,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = (char *)&DAT_004b343c;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(&iStack_48,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      puVar7 = &DAT_004b343c;
      puVar14 = puStack_44;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar14 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar14 = puVar14 + 1;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined1 *)puVar14 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      }
      *(undefined1 *)((int)puStack_44 + uVar9) = 0;
      uStack_40 = uVar9;
    }
    iStack_30 = 0xc;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(&iStack_48,0,0);
  }
  else {
    uStack_18 = CONCAT31(uStack_18._1_3_,param_2);
    FUN_0040b210(&uStack_18,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = s_IDLE_BACK_004b33c8;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(&uStack_18,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar11 = s_IDLE_BACK_004b33c8;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcStack_14 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcStack_14 = pcStack_14 + 4;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcStack_14 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcStack_14 = pcStack_14 + 1;
      }
      FUN_0040b300(&uStack_18,uVar9);
    }
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(&uStack_18,0);
    pvStack_c = (void *)0xffffffff;
    FUN_0040b210(&uStack_24,'\x01');
    uStack_24 = CONCAT31(uStack_24._1_3_,(undefined1)uStack_4);
    FUN_0040b210(&uStack_24,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = (char *)&DAT_004b33d4;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(&uStack_24,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar11 = (char *)&DAT_004b33d4;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcStack_20 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcStack_20 = pcStack_20 + 4;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcStack_20 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcStack_20 = pcStack_20 + 1;
      }
      FUN_0040b300(&uStack_24,uVar9);
    }
    pvStack_c = (void *)0x2;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(&uStack_24,1,1);
    uStack_18 = 0xffffffff;
    FUN_0040b210(&iStack_30,'\x01');
    iStack_30 = CONCAT31(iStack_30._1_3_,(undefined1)uStack_10);
    FUN_0040b210(&iStack_30,'\0');
    uVar9 = 0xffffffff;
    pcVar11 = s_BRAKE_IDLE_004b33dc;
    do {
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9 - 1;
    uVar5 = FUN_0040b320(&iStack_30,uVar9,'\x01');
    if ((char)uVar5 != '\0') {
      pcVar11 = s_BRAKE_IDLE_004b33dc;
      pcVar13 = pcStack_2c;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar13 = pcVar13 + 4;
      }
      for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
        *pcVar13 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar13 = pcVar13 + 1;
      }
      FUN_0040b300(&iStack_30,uVar9);
    }
    uStack_18 = 3;
    piVar6 = (int *)FUN_00442610(&DAT_00508f70,3);
    (**(code **)(*piVar6 + 0xc))(&iStack_30,5,0);
  }
  uStack_4 = 0xffffffff;
  FUN_0040b210(&uStack_1c,'\x01');
  FUN_004425d0(&DAT_00508f70,3);
  FUN_00465ba0((void *)(DAT_00509728 + (int)DAT_005005b0 * 0xc4),5);
  if ((DAT_00500658 == '\0') &&
     (*(int *)(*(int *)(DAT_00509728 + 0x24 + (int)DAT_005005b0 * 0xc4) * 0x50 + 4 + DAT_0050b3e0)
      != 0x44)) goto LAB_0042e80e;
  pcStack_38 = (char *)0x0;
  iVar4 = *(int *)(DAT_00509728 + 0x1c + (int)DAT_005005b0 * 0xc4) * 0x984;
  iVar12 = DAT_005304e8 + *(int *)(DAT_00509728 + (int)DAT_005005b0 * 0xc4 + 0xc) * 0xa9;
  FUN_0046a880((void *)(iVar4 + DAT_0050b428),*(float **)(iVar12 + 0x50),
               *(undefined4 *)(iVar12 + 0x54),*(float *)(iVar12 + 0x58),(int *)&pcStack_38,
               &iStack_30,(int *)&uStack_34);
  iVar12 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + (int)DAT_005005b0 * 0xc4) * 0xa9;
  fVar15 = FUN_0046aa60(iVar4 + DAT_0050b428,*(float *)(iVar12 + 0x50),
                        *(undefined4 *)(iVar12 + 0x54),*(float *)(iVar12 + 0x58),iStack_30,uStack_34
                       );
  if (((float10)2.5 <= (float10)*(float *)(iVar12 + 0x54) - fVar15) ||
     (ABS(*(float *)(DAT_00509728 + 0x98 + (int)DAT_005005b0 * 0xc4)) <= 4.0)) goto LAB_0042e80e;
  pcStack_2c = (char *)CONCAT31(pcStack_2c._1_3_,param_1._0_1_);
  uVar9 = 0xffffffff;
  pcStack_28 = (char *)0x0;
  pcVar11 = s_WATER_SPLASH_004b3444;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar9 = ~uVar9 - 1;
  uStack_24 = 0;
  pcStack_20 = (char *)0x0;
  if ((((uVar9 < 0xfffffffe) || (FUN_0048f97b(), pcStack_28 == (char *)0x0)) ||
      (cVar1 = pcStack_28[-1], cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar9 != 0) {
      if ((0x1f < pcStack_20) || (pcStack_20 < uVar9)) {
        FUN_0040b210(&pcStack_2c,'\x01');
        goto LAB_0042e771;
      }
      goto LAB_0042e77f;
    }
    FUN_0040b210(&pcStack_2c,'\x01');
  }
  else if (uVar9 == 0) {
    pcStack_28[-1] = cVar1 + -1;
    FUN_0040b210(&pcStack_2c,'\0');
  }
  else {
LAB_0042e771:
    FUN_0040b440(uVar9);
LAB_0042e77f:
    pcVar11 = s_WATER_SPLASH_004b3444;
    pcVar13 = pcStack_28;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    pcStack_28[uVar9] = '\0';
    uStack_24 = uVar9;
  }
  uStack_4 = 0xd;
  piVar6 = (int *)FUN_00442610(&DAT_00508f70,7);
  (**(code **)(*piVar6 + 0xc))(&pcStack_2c,0,0);
  uStack_4 = 0xffffffff;
  if (pcStack_28 != (char *)0x0) {
    cVar1 = pcStack_28[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(pcStack_28 + -1);
    }
    else {
      pcStack_28[-1] = cVar1 + -1;
    }
  }
  pcStack_28 = (char *)0x0;
  uStack_24 = 0;
  pcStack_20 = (char *)0x0;
  FUN_004425d0(&DAT_00508f70,7);
LAB_0042e80e:
  if (_DAT_004cb70c < *(float *)(DAT_00509728 + 0x98 + (int)DAT_005005b0 * 0xc4)) {
    _DAT_004cb70c = *(float *)(DAT_00509728 + 0x98 + (int)DAT_005005b0 * 0xc4);
  }
  DAT_00500578 = DAT_0050064c;
  ExceptionList = pvStack_c;
  return 1;
}


