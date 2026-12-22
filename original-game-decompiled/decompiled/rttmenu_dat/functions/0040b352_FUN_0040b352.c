
/* ==== FUN_0040b352 @ 0040b352 ==== 
 * signature: undefined4 __stdcall FUN_0040b352(void)
 * body: 0040b352-0040b957
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040b352(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var_02;
  undefined4 *puVar4;
  undefined3 extraout_var_03;
  uint in_stack_ffffffc8;
  undefined *local_34;
  char local_30 [4];
  char local_2c [4];
  uint local_28 [3];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
  local_14 = local_14 & 0xffffff00;
  local_1c = 0;
  local_10 = 0;
  local_18 = 0;
  local_c = 0;
  bVar1 = FUN_00407f01();
  if (bVar1) {
    local_34 = &DAT_004564f8;
  }
  else {
    local_34 = &DAT_00456d60;
  }
  DAT_0046db30 = local_34;
  FUN_00426c00(0);
  FUN_00423b10((byte *)s_Loading_player_screen_004576d8);
  if (DAT_0047208c == '\0') {
    FUN_0043f300((uint *)&DAT_00471b20,(uint *)(&DAT_00471d80 + DAT_0045b0c8 * 0x4d));
    DAT_00471b61 = *(undefined4 *)(&DAT_00471dc1 + DAT_0045b0c8 * 0x4d);
    _DAT_00459fd4 = DAT_0045b0c8;
    bVar1 = FUN_0043dde0(DAT_0045b0c8,local_28);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      bVar1 = FUN_0043dde0(0,local_28);
      if (CONCAT31(extraout_var_01,bVar1) != 0) {
        DAT_0045b0c8 = 0;
        _DAT_00459fd4 = 0;
        FUN_0040682d(0,'\0');
      }
    }
    else {
      FUN_0040682d(DAT_0045b0c8,'\0');
    }
  }
  else {
    local_28[1] = 0;
    bVar1 = FUN_0043dde0(0,local_28 + 1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_0040b223();
    }
    else {
      FUN_0040e97b();
    }
  }
  FUN_00423b10((byte *)s_Loading_main_screen_004576f0);
  FUN_00409098(0x140,0xf0,1,1);
  FUN_0040b119('\x01');
  FUN_00409098(0x140,0xf0,1,1);
  FUN_004133c2(0xfffffed4,0xfffffed4,0xfffffed4);
  if (DAT_0045b0cc != 0) {
    _DAT_004562f0 = FUN_004299a0(s_shlmus22_wav_00457704,(char *)0x5,in_stack_ffffffc8);
    FUN_00413225((int *)&DAT_004562f0,-0x514);
  }
  _DAT_0046db74 = 0xffffffff;
  FUN_004160c3(s_HLP036_wav_00457714,'\x01');
switchD_0040b5de_default:
  do {
    if ((local_14 & 0xff) != 0) {
      FUN_00406b65();
      FUN_0040b1fb('\x01');
      return local_18;
    }
    FUN_00412b80();
    FUN_00426b60();
    if (DAT_0045b0d0 != 0) {
      FUN_00413225((int *)&DAT_004562f0,-0x514);
    }
    iVar2 = FUN_00411baf((int)DAT_0046db30);
    if (local_c == iVar2) {
      FUN_00411e70((int)DAT_0046db30,local_c,(uint *)&DAT_0046db74);
    }
    else {
      FUN_0041301f((int *)&DAT_0046db74);
      local_c = FUN_004122e9((int)DAT_0046db30,'\0');
    }
    uVar3 = FUN_004127ea();
    local_28[2] = uVar3;
  } while (10000 < (int)uVar3);
  if (uVar3 != 10000) goto code_r0x0040b5db;
  FUN_00412fb8(0x4563c0,0xb);
  FUN_0042adf0(0);
  goto switchD_0040b5de_caseD_0;
code_r0x0040b5db:
  switch(uVar3) {
  case 0:
switchD_0040b5de_caseD_0:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_004160c3(s_s010_wav_00457720,'\x01');
    FUN_0040b1fb('\x01');
    bVar1 = FUN_00414d38();
    local_8 = CONCAT31(extraout_var_02,bVar1);
    if (local_8 == 0) {
      FUN_0040b119('\x01');
      FUN_00409098(0x140,0xf0,1,1);
      FUN_004122e9((int)DAT_0046db30,'\x01');
    }
    else {
      FUN_00416011(s_adieu_wav_0045772c,'\x01');
      local_18 = 0xff;
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    break;
  case 1:
    FUN_0041301f((int *)&DAT_0046db74);
    bVar1 = FUN_00407f01();
    if (bVar1) {
      FUN_0041607e(s_S009_wav_00457738);
      FUN_0040b1fb('\x01');
      local_8 = FUN_0040b006();
      if (local_8 == 0) {
        FUN_0040b119('\x01');
        FUN_004122e9((int)DAT_0046db30,'\x01');
      }
      else {
        local_18 = 0x2d;
        local_14 = CONCAT31(local_14._1_3_,1);
      }
    }
    else {
      FUN_0041607e(s_S004_wav_00457744);
    }
    break;
  case 2:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_0040b1fb('\x01');
    FUN_0041607e(s_S008_wav_00457768);
    iVar2 = FUN_00410d2f(local_30);
    if (iVar2 == 0x28) {
      local_18 = 0x28;
      FUN_00407f36(local_30[0]);
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    else {
      FUN_0040b119('\x01');
      FUN_00409098(0x140,0xf0,1,1);
    }
    break;
  case 3:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_0041607e(s_S007_wav_00457774);
    FUN_0040b1fb('\x01');
    do {
      FUN_004028c4();
      puVar4 = (undefined4 *)FUN_00412917();
      iVar2 = FUN_0041296f(puVar4);
    } while (iVar2 != 0);
    FUN_00409098(0x140,0xf0,1,1);
    FUN_0040b119('\x01');
    FUN_0040b1fb('\x01');
    FUN_0040b119('\x01');
    break;
  case 4:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_0041607e(s_S007_wav_00457750);
    FUN_0040b0d0(FUN_0040fabb);
    break;
  case 5:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_0041607e(s_S007_wav_00457780);
    FUN_0040b0d0(FUN_0040d7c6);
    if (DAT_0045b0cc == 0) {
      FUN_0041301f((int *)&DAT_004562f0);
    }
    else {
      bVar1 = FUN_00413183((int *)&DAT_004562f0);
      if (CONCAT31(extraout_var_03,bVar1) == 0) {
        _DAT_004562f0 = FUN_004299a0(s_shlmus22_wav_0045778c,(char *)0x5,uVar3);
      }
    }
    break;
  case 6:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_004160c3(s_SRC001_wav_0045775c,'\x01');
    FUN_0040b1fb('\x01');
    local_8 = FUN_00401930();
    if ((local_8 == 2) && (iVar2 = FUN_00410d2f(local_2c), iVar2 == 0x28)) {
      FUN_00407f36(local_2c[0]);
      local_18 = 0x28;
      local_14 = CONCAT31(local_14._1_3_,1);
    }
    else {
      FUN_0040b119('\x01');
      FUN_00409098(0x140,0xf0,1,1);
      FUN_004122e9((int)DAT_0046db30,'\x01');
    }
    break;
  case 7:
    FUN_0041301f((int *)&DAT_0046db74);
    FUN_0040b0d0(FUN_0040ae27);
  }
  goto switchD_0040b5de_default;
}


