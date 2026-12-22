
/* ==== FUN_004105ca @ 004105ca ==== 
 * signature: undefined4 __stdcall FUN_004105ca(void)
 * body: 004105ca-0041095a
 */

undefined4 FUN_004105ca(void)

{
  bool bVar1;
  int iVar2;
  void *this;
  uint uVar3;
  undefined3 extraout_var;
  void *extraout_ECX;
  void *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = &DAT_0046f810;
  local_6c = 0;
  local_68 = 0x79;
  local_64 = 0x10;
  local_60 = 0x16e;
  local_5c = 0x25;
  local_58 = s_HLP026_WAV_0045ae24;
  local_54 = 0;
  local_50 = 0x105;
  local_4c = 0x179;
  local_48 = 0x5b;
  local_44 = 0x4c;
  local_40 = s_HLP025_WAV_0045ae30;
  local_3c = 0;
  local_38 = 1;
  local_34 = 0x188;
  local_30 = 0x65;
  local_2c = 0x57;
  local_28 = s_HLP017_WAV_0045ae3c;
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_00411c4f(0x45ab40);
  if (DAT_0046f4a0 != iVar2) {
    DAT_0046f4a0 = FUN_00412048(0x45ab40,'\0');
  }
  this = (void *)FUN_004127ea();
  if (10000 < (int)this) {
    return local_8;
  }
  if (this == (void *)0x2710) {
switchD_00410709_caseD_7:
    FUN_0042adf0(0);
    local_84 = (void *)0x0;
    this = extraout_ECX;
    goto switchD_00410709_caseD_0;
  }
  local_84 = this;
  switch(this) {
  case (void *)0x0:
switchD_00410709_caseD_0:
    FUN_00412606(this,(int)local_84,0x2f,s_s001_wav_0045ae48);
    local_8 = 1;
    break;
  case (void *)0x1:
    FUN_00410280(0);
    break;
  case (void *)0x2:
    FUN_00410280(1);
    break;
  case (void *)0x3:
    FUN_00412606(this,(int)this,0x36,s_s001_wav_0045ae54);
    FUN_0040132a(0x46f7f8);
    FUN_004014ee(&DAT_0046f7f8,2,'\x01');
    FUN_0041619a(s_SRC005_wav_0045ae60,'\0');
    FUN_0040132a(0x46f7f8);
    FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
    FUN_004014ee(&DAT_0046f7f8,2,'\x01');
    FUN_0040911f((int)&local_80,(int *)&DAT_0046f7f8);
    FUN_00409473(2000,1000);
    FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
    FUN_004014ee(&DAT_0046f7f8,2,'\x01');
    FUN_0040133d(0,0);
    FUN_0040132a(0x46f7f8);
    break;
  case (void *)0x4:
    FUN_00412606(this,4,0x35,s_s001_wav_0045ae6c);
    uVar3 = FUN_00406fd8();
    if ((uVar3 & 0xff) == 0) {
      FUN_0040132a(0x46f7f8);
      bVar1 = FUN_004104ca();
      if (CONCAT31(extraout_var,bVar1) == 1) {
        FUN_00423b10((byte *)s_HANDLE_GAME_START___1_0045ae78);
        local_8 = 2;
      }
    }
    else {
      FUN_0042c400();
      FUN_0041007d('\0');
      FUN_0040132a(0x46f7f8);
      FUN_0040aea1();
      FUN_0040ffb8('\0');
      FUN_004163a2(&DAT_0046f4a8,0,'\x01');
      FUN_00410104(0,DAT_00472088,0x3d);
      FUN_004027d0(0x452214,0xfffffffe,0);
      FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
      FUN_004027d0(0x452214,0,0);
      FUN_00412048(0x45ab40,'\x01');
    }
    break;
  case (void *)0x5:
    FUN_0041097b(5,0x37);
    FUN_00410104(0,DAT_00472088,0x3d);
    break;
  case (void *)0x6:
    FUN_0041097b(6,0x38);
    FUN_00410104(0,DAT_00472088,0x3d);
    break;
  case (void *)0x7:
    goto switchD_00410709_caseD_7;
  }
  return local_8;
}


