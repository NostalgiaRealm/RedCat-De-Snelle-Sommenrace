
/* ==== FUN_00413590 @ 00413590 ==== 
 * signature: int __thiscall FUN_00413590(void * this, void * param_1, int param_2)
 * body: 00413590-00413afb
 */

int __thiscall FUN_00413590(void *this,void *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  void *this_00;
  undefined4 *puVar13;
  byte *pbVar14;
  void *this_01;
  int local_c48;
  undefined1 local_c3c [4];
  undefined4 *local_c38;
  undefined4 local_c34;
  undefined4 local_c30;
  undefined1 local_c2c [4];
  char *local_c28;
  undefined1 local_c1c [4];
  int local_c18;
  byte local_c0c [1024];
  CHAR local_80c [1024];
  byte local_40c [1024];
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045914c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_c1c,'\0');
  local_4 = 0;
  FUN_00429520((uint *)((int)this + 4));
  FUN_0044e295(local_80c,0x400,&DAT_0046365c);
  FUN_004296d4(&DAT_00465a64,local_80c,(LPSTR)local_40c,0x400);
  iVar3 = FUN_00429719(local_40c,(uint *)&DAT_00465e4c);
  FUN_004298db(iVar3 + -1,(char *)local_c0c,0x400);
  FUN_00414530(this,local_c0c);
  FUN_004262e6((byte *)s_Image_to_show___s__00465e38);
  FUN_004298db(0,(char *)local_c0c,0x400);
  uVar6 = 0xffffffff;
  pbVar12 = local_c0c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    bVar1 = *pbVar12;
    pbVar12 = pbVar12 + 1;
  } while (bVar1 != 0);
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(param_1,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar12 = local_c0c;
    pbVar14 = *(byte **)((int)param_1 + 4);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar14 = *(undefined4 *)pbVar12;
      pbVar12 = pbVar12 + 4;
      pbVar14 = pbVar14 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar14 = *pbVar12;
      pbVar12 = pbVar12 + 1;
      pbVar14 = pbVar14 + 1;
    }
    FUN_00402700(param_1,uVar6);
  }
  FUN_00401cf0(local_c2c,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = s_<img_src__ong_gif_>_00465e24;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(local_c2c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pcVar10 = s_<img_src__ong_gif_>_00465e24;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)local_c28 = *(undefined4 *)pcVar10;
      pcVar10 = pcVar10 + 4;
      local_c28 = local_c28 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *local_c28 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      local_c28 = local_c28 + 1;
    }
    FUN_00402700(local_c2c,uVar6);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00401cf0(local_c3c,'\0');
  uVar6 = 0xffffffff;
  pcVar10 = (char *)&DAT_00465e1c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(local_c3c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    puVar11 = &DAT_00465e1c;
    puVar13 = local_c38;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    }
    FUN_00402700(local_c3c,uVar6);
  }
  local_4._0_1_ = 2;
  iVar5 = FUN_00446500((int)param_1,(int)local_c3c,(int)local_c2c,'\0',local_c1c);
  local_4._0_1_ = 1;
  FUN_00401cf0(local_c3c,'\x01');
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00401cf0(local_c2c,'\x01');
  if (iVar5 == 0) {
    uVar6 = 0xffffffff;
    pbVar12 = local_c0c;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      bVar1 = *pbVar12;
      pbVar12 = pbVar12 + 1;
    } while (bVar1 != 0);
    uVar6 = ~uVar6 - 1;
    uVar4 = FUN_00401de0(param_1,uVar6,'\x01');
    if ((char)uVar4 != '\0') {
      pbVar12 = local_c0c;
      pbVar14 = *(byte **)((int)param_1 + 4);
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pbVar14 = *(undefined4 *)pbVar12;
        pbVar12 = pbVar12 + 4;
        pbVar14 = pbVar14 + 4;
      }
      for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pbVar14 = *pbVar12;
        pbVar12 = pbVar12 + 1;
        pbVar14 = pbVar14 + 1;
      }
      *(uint *)((int)param_1 + 8) = uVar6;
      *(undefined1 *)(uVar6 + *(int *)((int)param_1 + 4)) = 0;
    }
  }
  else {
    FUN_00402500(param_1,local_c1c,0,0xffffffff);
  }
  iVar5 = iVar3 + -3;
  FUN_004262e6((byte *)s_Max_Answers___d__00465e08);
  if ((iVar3 < 5) || (6 < iVar3)) {
    FUN_004265ba((byte *)s_Number_of_parameters_does_not_ma_00465d8c);
  }
  if ((iVar5 != 2) && (iVar5 != 3)) {
    FUN_004265ba((byte *)s_Number_of_parameters_does_not_ma_00465d10);
  }
  FUN_004262e6((byte *)s_Max_Answers_new___d__00465cf8);
  if (0 < iVar5) {
    piVar9 = (int *)(param_2 + 4);
    local_c48 = iVar5;
    do {
      uVar6 = 0xffffffff;
      pcVar10 = (char *)&DAT_00476070;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar2 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar2 != '\0');
      uVar6 = ~uVar6 - 1;
      uVar4 = FUN_00401de0(piVar9 + -1,uVar6,'\x01');
      if ((char)uVar4 != '\0') {
        puVar11 = &DAT_00476070;
        puVar13 = (undefined4 *)*piVar9;
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        piVar9[1] = uVar6;
        *(undefined1 *)(*piVar9 + uVar6) = 0;
      }
      piVar9 = piVar9 + 4;
      local_c48 = local_c48 + -1;
    } while (local_c48 != 0);
    if (0 < iVar5) {
      local_c48 = 2;
      piVar9 = (int *)(param_2 + 4);
      do {
        FUN_004262e6((byte *)s_Index_value_to_read___d__00465cdc);
        FUN_004298db(local_c48,(char *)local_c0c,0x400);
        uVar6 = 0xffffffff;
        pbVar12 = local_c0c;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          bVar1 = *pbVar12;
          pbVar12 = pbVar12 + 1;
        } while (bVar1 != 0);
        uVar6 = ~uVar6 - 1;
        uVar4 = FUN_00401de0(piVar9 + -1,uVar6,'\x01');
        if ((char)uVar4 != '\0') {
          pbVar12 = local_c0c;
          pbVar14 = (byte *)*piVar9;
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pbVar14 = *(undefined4 *)pbVar12;
            pbVar12 = pbVar12 + 4;
            pbVar14 = pbVar14 + 4;
          }
          for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pbVar14 = *pbVar12;
            pbVar12 = pbVar12 + 1;
            pbVar14 = pbVar14 + 1;
          }
          piVar9[1] = uVar6;
          *(undefined1 *)(*piVar9 + uVar6) = 0;
        }
        piVar9 = piVar9 + 4;
        iVar3 = local_c48 + -1;
        local_c48 = local_c48 + 1;
      } while (iVar3 < iVar5);
    }
  }
  *(undefined4 *)((int)this + 0x1b3) = 0;
  local_c48 = 1000;
  do {
    FUN_00401cf0(local_c3c,'\0');
    local_4 = CONCAT31(local_4._1_3_,3);
    uVar6 = FUN_0044dcd4();
    iVar3 = (int)uVar6 % iVar5;
    uVar6 = FUN_0044dcd4();
    iVar8 = (int)uVar6 % iVar5;
    if (iVar3 != iVar8) {
      if (iVar3 == *(int *)((int)this + 0x1b3)) {
        *(int *)((int)this + 0x1b3) = iVar8;
      }
      else if (iVar8 == *(int *)((int)this + 0x1b3)) {
        *(int *)((int)this + 0x1b3) = iVar3;
      }
      this_00 = (void *)(iVar3 * 0x10 + param_2);
      FUN_00402500(local_c3c,this_00,0,0xffffffff);
      this_01 = (void *)(iVar8 * 0x10 + param_2);
      FUN_00402500(this_00,this_01,0,0xffffffff);
      FUN_00402500(this_01,local_c3c,0,0xffffffff);
    }
    local_4 = local_4 & 0xffffff00;
    if (local_c38 != (undefined4 *)0x0) {
      cVar2 = *(char *)((int)local_c38 + -1);
      if ((cVar2 == '\0') || (cVar2 == -1)) {
        FUN_0044d596((undefined1 *)((int)local_c38 + -1));
      }
      else {
        *(char *)((int)local_c38 + -1) = cVar2 + -1;
      }
    }
    local_c48 = local_c48 + -1;
    local_c38 = (undefined4 *)0x0;
    local_c34 = 0;
    local_c30 = 0;
  } while (local_c48 != 0);
  if (iVar5 == 2) {
    *(undefined1 *)((int)this + 0x116) = 0;
    FUN_00414990(this);
  }
  else {
    *(undefined1 *)((int)this + 0x116) = 1;
    FUN_004146b0(this);
  }
  if (local_c18 != 0) {
    cVar2 = *(char *)(local_c18 + -1);
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0044d596((LPVOID)(local_c18 + -1));
    }
    else {
      *(char *)(local_c18 + -1) = cVar2 + -1;
    }
  }
  ExceptionList = local_c;
  return iVar5;
}


