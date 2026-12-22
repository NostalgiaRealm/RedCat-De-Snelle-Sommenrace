
/* ==== FUN_0040d972 @ 0040d972 ==== 
 * signature: undefined4 __stdcall FUN_0040d972(void)
 * body: 0040d972-0040dce7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040d972(void)

{
  int iVar1;
  uint uVar2;
  void *this;
  void *extraout_ECX;
  void *this_00;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  char *local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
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
  
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = s_HLP134_WAV_00459390;
  local_84 = 0;
  local_80 = 0x7a;
  local_7c = 0x10;
  local_78 = 0x16f;
  local_74 = 0x25;
  local_70 = s_HLP008_WAV_0045939c;
  local_6c = 0;
  local_68 = 0x82;
  local_64 = 0x57;
  local_60 = 0x15e;
  local_5c = 0x73;
  local_58 = s_HLP010_WAV_004593a8;
  local_54 = 0;
  local_50 = 0x82;
  local_4c = 0xe4;
  local_48 = 0x15e;
  local_44 = 0xe0;
  local_40 = s_HLP011_WAV_004593b4;
  local_3c = 0;
  local_38 = 1;
  local_34 = 0x188;
  local_30 = 0x65;
  local_2c = 0x57;
  local_28 = s_HLP017_WAV_004593c0;
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00411c4f(0x458a10);
  if (DAT_0046dc98 != iVar1) {
    DAT_0046dc98 = FUN_004121ae(0x458a10);
  }
  uVar2 = FUN_004127ea();
  if (10000 < (int)uVar2) {
    return local_8;
  }
  if (uVar2 == 10000) {
    FUN_0042adf0(0);
    this_00 = extraout_ECX;
switchD_0040daf0_caseD_0:
    FUN_00412606(this_00,0,0x40,s_s001_wav_004593e4);
    local_8 = 1;
  }
  else {
    this_00 = this;
    switch(uVar2) {
    case 0:
      goto switchD_0040daf0_caseD_0;
    case 1:
    case 2:
    case 3:
      FUN_0040c638(uVar2);
      break;
    case 4:
      FUN_00412606(this,4,0x61,s_s001_wav_004593cc);
      FUN_0041619a(s_SRC005_wav_004593d8,'\0');
      FUN_0040132a(0x46e048);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_00401452((int *)&DAT_0046e048);
      FUN_0040911f((int)&local_98,(int *)&DAT_0046e048);
      FUN_00409473(2000,1000);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_0040133d(0,0);
      FUN_0040132a(0x46e048);
      break;
    case 6:
    case 7:
    case 8:
      FUN_0040d5b0(uVar2);
      break;
    case 9:
    case 10:
      iVar1 = *(int *)(&DAT_0046fa28 + DAT_00472088 * 0x110);
      FUN_0040dd1c(uVar2);
      _DAT_00458c0c = iVar1 + 6;
      FUN_0040d3a1();
      break;
    case 0xb:
      iVar1 = *(int *)(&DAT_0046fa28 + DAT_00472088 * 0x110);
      FUN_0040132a(0x46e048);
      FUN_004126ef();
      FUN_0040a1cb();
      FUN_0041270c(0x458730);
      FUN_004163a2(&DAT_0046dcf8,1,'\x01');
      _DAT_00458c0c = iVar1 + 6;
      FUN_0040d3a1();
      break;
    case 0xc:
      FUN_00409965();
      FUN_0040d3a1();
    }
  }
  return local_8;
}


