
/* ==== FUN_00441ec0 @ 00441ec0 ==== 
 * signature: undefined __fastcall FUN_00441ec0(void * param_1)
 * body: 00441ec0-004424c6
 */

void __fastcall FUN_00441ec0(void *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  undefined4 *puVar11;
  size_t unaff_EDI;
  char *pcVar12;
  undefined4 *puVar13;
  int local_24c;
  undefined1 *local_244;
  undefined1 local_240 [4];
  undefined4 *local_23c;
  uint local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined1 local_22c [4];
  char *local_228;
  char local_21c [20];
  CHAR local_208 [12];
  undefined4 local_1fc;
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [44];
  int local_19c;
  undefined4 local_184;
  undefined1 local_180 [16];
  undefined1 local_170 [20];
  LPVOID local_15c;
  int local_158;
  undefined4 local_154;
  undefined1 local_150 [44];
  int local_124;
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049dc15;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00485460(s_Game_Ini_004b8a08);
  uVar2 = FUN_004855d0(s_CHARDATA_004b8a1c,s_COUNT_004b8a14);
  *(undefined4 *)((int)param_1 + 0x10) = uVar2;
  FUN_00483530((byte *)s_NO_of_characters__d_004b8a28);
  iVar3 = FUN_00442d00(*(int *)((int)param_1 + 8),*(int *)((int)param_1 + 8),
                       *(int *)((int)param_1 + 4));
  FUN_004429a0(iVar3,*(int *)((int)param_1 + 8));
  *(int *)((int)param_1 + 8) = iVar3;
  iVar3 = 0;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    do {
      FUN_00485460(s_Game_Ini_004b8a40);
      FUN_0048fe9b(local_208,10,&DAT_004b8a4c);
      FUN_00483530((byte *)s_Reading_char___d_004b8a50);
      FUN_00485610(s_CHARDATA_004b8a64,local_208,(LPSTR)local_10c,0xff);
      iVar4 = FUN_00485660(local_10c,(uint *)&DAT_004b8a70);
      FUN_00445080(&local_1fc);
      local_4 = 0;
      FUN_00485810(1,local_21c,(char *)0x14,unaff_EDI);
      FUN_00483530((byte *)s_mesh__s_004b8a74);
      uVar2 = FUN_004857c0(2);
      local_230 = uVar2;
      FUN_00483530((byte *)s__d__Person__d_of_INTEL_INI_004b8a80);
      FUN_00485460(s_CharAnim_Ini_004b8a9c);
      local_24c = 0;
      if (iVar4 < 4) {
        FUN_00483530((byte *)s_____no_car_color_in_ini_file__d_004b8acc);
      }
      else {
        local_24c = FUN_004857c0(3);
        FUN_00483530((byte *)s_____car_color_in_ini_file__d_004b8aac);
      }
      iVar4 = FUN_00458130();
      iVar4 = FUN_00459330(iVar4);
      if (iVar4 <= local_24c) {
        iVar4 = FUN_00458130();
        local_24c = FUN_00459330(iVar4);
        local_24c = local_24c + -1;
      }
      if (local_24c < 0) {
        local_24c = 0;
      }
      FUN_00483530((byte *)s_____resulting_car_color__d_004b8af0);
      FUN_0040b210(local_22c,'\0');
      uVar8 = 0xffffffff;
      pcVar10 = local_21c;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8 - 1;
      uVar5 = FUN_0040b320(local_22c,uVar8,'\x01');
      if ((char)uVar5 != '\0') {
        pcVar10 = local_21c;
        pcVar12 = local_228;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
          pcVar10 = pcVar10 + 4;
          pcVar12 = pcVar12 + 4;
        }
        for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pcVar12 = *pcVar10;
          pcVar10 = pcVar10 + 1;
          pcVar12 = pcVar12 + 1;
        }
        FUN_0040b300(local_22c,uVar8);
        uVar2 = local_230;
      }
      local_4._0_1_ = 1;
      FUN_00446ed0(&local_1fc,local_22c);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_0040b210(local_22c,'\x01');
      FUN_00444de0(&local_1fc,uVar2);
      FUN_00445170(&local_1fc,local_24c);
      FUN_00483530((byte *)s_adding_char__s_004b8b0c);
      FUN_004429d0(param_1,*(undefined4 **)((int)param_1 + 8),1,&local_1fc);
      FUN_00483530((byte *)s_char_added_004b8b1c);
      local_4 = 4;
      FUN_00433d10((int)local_1c8);
      local_4._0_1_ = 3;
      FUN_00442920((int)local_1d8);
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_0040b210(local_1e8,'\x01');
      local_4 = 0xffffffff;
      FUN_0040b210(local_1f8,'\x01');
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)((int)param_1 + 0x10));
  }
  local_24c = 0;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    local_244 = &DAT_004a92c4;
    do {
      FUN_00445080(&local_1fc);
      local_4 = 5;
      FUN_0040b210(local_240,'\0');
      uVar8 = 0xffffffff;
      pcVar10 = (char *)&DAT_004b8b2c;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8 - 1;
      uVar2 = FUN_0040b320(local_240,uVar8,'\x01');
      if ((char)uVar2 != '\0') {
        puVar11 = &DAT_004b8b2c;
        puVar13 = local_23c;
        for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        for (uVar9 = uVar8 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          puVar13 = (undefined4 *)((int)puVar13 + 1);
        }
        *(undefined1 *)((int)local_23c + uVar8) = 0;
        local_238 = uVar8;
      }
      local_4._0_1_ = 6;
      FUN_00446ed0(&local_1fc,local_240);
      local_4 = CONCAT31(local_4._1_3_,5);
      FUN_0040b210(local_240,'\x01');
      FUN_00483530((byte *)s_adding_SFX_anim__s_004b8b30);
      FUN_004429d0(param_1,*(undefined4 **)((int)param_1 + 8),1,&local_1fc);
      if ((0x4a93a8 < (int)local_244) || (puVar6 = local_244, (int)local_244 < 0x4a92c4)) {
        puVar6 = &DAT_00500658;
      }
      *puVar6 = 0;
      local_4 = 9;
      while (local_19c != 0) {
        FUN_00433dc0((int)local_1c8);
      }
      local_4._1_3_ = (uint3)((uint)local_4 >> 8);
      local_4._0_1_ = 8;
      FUN_00442920((int)local_1d8);
      local_4 = CONCAT31(local_4._1_3_,7);
      FUN_0040b210(local_1e8,'\x01');
      local_4 = 0xffffffff;
      FUN_0040b210(local_1f8,'\x01');
      local_24c = local_24c + 1;
      local_244 = local_244 + 0x72;
    } while (local_24c < *(int *)((int)param_1 + 0x10));
  }
  local_24c = 0;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    puVar6 = &DAT_004a92c5;
    do {
      FUN_00445080(&local_184);
      uVar8 = 0xffffffff;
      pcVar10 = &DAT_004b8b44;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      local_4 = 10;
      local_23c = (undefined4 *)0x0;
      local_238 = 0;
      local_234 = 0;
      FUN_0040b260(local_240,(undefined4 *)&DAT_004b8b44,~uVar8 - 1);
      local_4._0_1_ = 0xb;
      FUN_00446ed0(&local_184,local_240);
      local_4 = CONCAT31(local_4._1_3_,10);
      if (local_23c != (undefined4 *)0x0) {
        cVar1 = *(char *)((int)local_23c + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)((int)local_23c + -1));
        }
        else {
          *(char *)((int)local_23c + -1) = cVar1 + -1;
        }
      }
      local_23c = (undefined4 *)0x0;
      local_238 = 0;
      local_234 = 0;
      FUN_00483530((byte *)s_adding_HIT_anim__s_004b8b48);
      FUN_004429d0(param_1,*(undefined4 **)((int)param_1 + 8),1,&local_184);
      puVar7 = &DAT_00500659;
      if ((int)puVar6 < 0x4a93aa) {
        puVar7 = puVar6;
      }
      *puVar7 = 0;
      local_4 = 0xe;
      while (local_124 != 0) {
        FUN_00433dc0((int)local_150);
      }
      local_4._1_3_ = (uint3)((uint)local_4 >> 8);
      local_4._0_1_ = 0xd;
      FUN_00442960((int)local_15c,local_158);
      FUN_0048f970(local_15c);
      local_15c = (LPVOID)0x0;
      local_158 = 0;
      local_154 = 0;
      local_4 = CONCAT31(local_4._1_3_,0xc);
      FUN_0040b210(local_170,'\x01');
      local_4 = 0xffffffff;
      FUN_0040b210(local_180,'\x01');
      local_24c = local_24c + 1;
      puVar6 = puVar6 + 0x72;
    } while (local_24c < *(int *)((int)param_1 + 0x10));
  }
  ExceptionList = local_c;
  return;
}


