
/* ==== FUN_00416bb0 @ 00416bb0 ==== 
 * signature: undefined __stdcall FUN_00416bb0(void)
 * body: 00416bb0-00416ed3
 */

void FUN_00416bb0(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_ESI;
  undefined4 *puVar10;
  int unaff_EDI;
  char *pcVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  int *local_28;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d508;
  pvStack_c = ExceptionList;
  if (DAT_005001de == 0) {
    bVar13 = DAT_00500246 != 1;
  }
  else {
    bVar13 = DAT_00500246 == 1;
  }
  local_34 = (uint)bVar13;
  ExceptionList = &pvStack_c;
  FUN_00416fd0();
  FUN_004172a0();
  FUN_00416fa0();
  local_30 = 0;
  local_28 = (int *)&DAT_004c9fa4;
  local_2c = &DAT_004a9258;
  do {
    uVar8 = DAT_005001a2 - local_2c[2];
    uVar3 = FUN_00468310(uVar8);
    uVar8 = FUN_00468360(uVar3,local_34,4,uVar8);
    FUN_00483530((byte *)s__s__d____XXX_Lane_for_racer__d_i_004a94b8);
    iVar2 = *local_2c;
    switch(iVar2) {
    case 0:
      local_38 = 7;
      break;
    case 1:
      local_38 = 9;
      break;
    case 2:
      local_38 = 8;
      break;
    default:
      local_38 = 10;
      break;
    case 4:
      local_38 = 0xb;
      break;
    case 5:
      local_38 = 0xc;
      break;
    case 6:
    case 7:
    case 8:
      local_38 = 0xd;
    }
    iVar4 = FUN_00415540(iVar2,uVar3,uVar8,local_34,1,FUN_0040ad00,FUN_0042fb30,3,local_30,unaff_EDI
                        );
    iVar5 = FUN_00467d60(uVar3,uVar8,local_34,uVar8);
    FUN_00403cc0(iVar4,local_38,iVar5,uVar8,unaff_EDI,unaff_ESI);
    iVar9 = iVar4 * 0xc4;
    *(undefined4 *)(DAT_00509728 + 0x40 + iVar9) = 0;
    *(code **)(DAT_00509728 + 0x50 + iVar9) = FUN_00415c00;
    FUN_00418ba0(iVar2,iVar4);
    iVar5 = FUN_00465ba0((void *)(DAT_00509728 + iVar9),4);
    FUN_004749d0(DAT_005304e8 + iVar5 * 0xa9);
    *(undefined4 *)(DAT_00509728 + 0x48 + iVar9) = 1;
    uVar3 = 0xffffffff;
    pcVar11 = (char *)&DAT_004a94e0;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    uVar3 = ~uVar3 - 1;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar6 = FUN_0040b320(local_1c,uVar3,'\x01');
    if ((char)uVar6 != '\0') {
      puVar10 = &DAT_004a94e0;
      puVar12 = local_18;
      for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar12 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
      }
      for (uVar8 = uVar3 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      }
      *(undefined1 *)((int)local_18 + uVar3) = 0;
      local_14 = uVar3;
    }
    local_4 = 0;
    piVar7 = (int *)FUN_00442610(&DAT_00508f70,local_30);
    (**(code **)(*piVar7 + 0xc))(local_1c,0,0);
    local_4 = 0xffffffff;
    if (local_18 != (undefined4 *)0x0) {
      cVar1 = *(char *)((int)local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)((int)local_18 + -1));
      }
      else {
        *(char *)((int)local_18 + -1) = cVar1 + -1;
      }
    }
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0;
    FUN_004425f0(&DAT_00508f70,local_30,iVar5);
    iVar5 = FUN_00465ba0((void *)(DAT_00509728 + iVar9),5);
    FUN_004425f0(&DAT_00508f70,local_30 + 4,iVar5);
    iVar5 = FUN_00465ba0((void *)(DAT_00509728 + iVar9),6);
    FUN_004425f0(&DAT_00508f70,local_30 + 8,iVar5);
    local_2c[3] = iVar4;
    local_28[-0xd] = iVar4;
    local_2c[4] = 0;
    *local_28 = iVar2;
    local_2c[5] = 0;
    FUN_00483530((byte *)s_racer_car_added__object_nr_____d_004a94e8);
    local_28 = (int *)((int)local_28 + 0xe1);
    local_30 = local_30 + 1;
    local_2c = (int *)((int)local_2c + 0x72);
    if (0x4ca246 < (int)local_28) {
      ExceptionList = pvStack_c;
      return;
    }
  } while( true );
}


