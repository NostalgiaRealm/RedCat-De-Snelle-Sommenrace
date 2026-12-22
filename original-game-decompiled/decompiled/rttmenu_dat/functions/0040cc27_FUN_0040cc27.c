
/* ==== FUN_0040cc27 @ 0040cc27 ==== 
 * signature: undefined4 __stdcall FUN_0040cc27(void)
 * body: 0040cc27-0040d097
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040cc27(void)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  void *this;
  void *extraout_ECX;
  void *this_00;
  void *this_01;
  void *extraout_ECX_00;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char *local_a0;
  undefined4 local_9c;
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
  
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = s_HLP004_WAV_00459188;
  local_9c = 0;
  local_98 = 0x8c;
  local_94 = 0x5a;
  local_90 = 0x109;
  local_8c = 0x2e;
  local_88 = s_HLP130_WAV_00459194;
  local_84 = 0;
  local_80 = 0x77;
  local_7c = 0x16a;
  local_78 = 0x6b;
  local_74 = 0x5a;
  local_70 = s_HLP131_WAV_004591a0;
  local_6c = 0;
  local_68 = 0xfe;
  local_64 = 0x16a;
  local_60 = 0x6b;
  local_5c = 0x5a;
  local_58 = s_HLP133_WAV_004591ac;
  local_54 = 0;
  local_50 = 0x176;
  local_4c = 0x16a;
  local_48 = 0x6b;
  local_44 = 0x5a;
  local_40 = s_HLP132_WAV_004591b8;
  local_3c = 0;
  local_38 = 1;
  local_34 = 0x188;
  local_30 = 0x65;
  local_2c = 0x57;
  local_28 = s_HLP017_WAV_004591c4;
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00411c4f(0x4589b8);
  if (DAT_0046dc90 != iVar1) {
    DAT_0046dc90 = FUN_00412048(0x4589b8,'\0');
  }
  FUN_00415a92((int *)&DAT_0046dca0);
  uVar2 = FUN_004127ea();
  if ((int)uVar2 < 0x14) {
    if (0xe < (int)uVar2) {
      FUN_0040cbae(uVar2);
      return local_8;
    }
    if (0xe < uVar2) {
      return local_8;
    }
    this = (void *)(uint)(&switchD_0040cded::switchdataD_0040d0bc)[uVar2];
    switch(uVar2) {
    case 0:
      goto switchD_0040cded_caseD_0;
    case 1:
    case 2:
    case 3:
      if ((uVar2 == 1) || (sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d), sVar3 != 0)) {
        FUN_0040c638(uVar2);
      }
      else {
        FUN_0041607e(s_s004_wav_00459200);
      }
      break;
    case 4:
      FUN_00412606(this,4,0x5d,s_s001_wav_004591d0);
      FUN_0041619a(s_SRC005_wav_004591dc,'\0');
      FUN_0040132a(0x46e048);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_00401452((int *)&DAT_0046e048);
      FUN_0040911f((int)&local_b0,(int *)&DAT_0046e048);
      FUN_00409473(2000,1000);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_0040133d(0,0);
      FUN_0040132a(0x46e048);
      break;
    case 5:
      break;
    case 6:
      sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d);
      if (sVar3 == 0) {
        FUN_0041607e(s_s004_wav_0045920c);
      }
      else {
        FUN_00412606(this_00,6,0x57,s_s001_wav_00459218);
        FUN_0043f300((uint *)&DAT_00471b20,(uint *)(&DAT_00471d80 + DAT_0045b0c8 * 0x4d));
        DAT_00471b61 = *(undefined4 *)(&DAT_00471dc1 + DAT_0045b0c8 * 0x4d);
        _DAT_00459fd4 = DAT_0045b0c8;
        FUN_0040682d(DAT_0045b0c8,'\0');
      }
      break;
    case 7:
      iVar1 = FUN_0040e05e();
      if (iVar1 == -1) {
        FUN_0041607e(s_s004_wav_00459224);
      }
      else {
        uVar2 = FUN_0040e05e();
        FUN_0040d22d(this_01,uVar2);
      }
      break;
    case 8:
      sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d);
      if (sVar3 == 0) {
        FUN_0041607e(s_s004_wav_00459230);
      }
      else {
        FUN_0040d139(extraout_ECX_00);
      }
      break;
    case 9:
      iVar1 = FUN_00415c65((int *)&DAT_0046dca0);
      if (iVar1 != 0) {
        FUN_0040c323();
      }
      break;
    default:
      FUN_0040d0cb(uVar2);
    }
  }
  else {
    if (uVar2 != 10000) {
      return local_8;
    }
    FUN_0042adf0(0);
    this = extraout_ECX;
switchD_0040cded_caseD_0:
    FUN_00412606(this,0,0x40,s_s001_wav_004591e8);
    sVar3 = _strlen(&DAT_00471d80 + DAT_0045b0c8 * 0x4d);
    if (sVar3 == 0) {
      FUN_0041607e(s_s004_wav_004591f4);
    }
    else {
      FUN_0040e96f();
      FUN_0040682d(DAT_0045b0c8,'\0');
      local_8 = 1;
    }
  }
  return local_8;
}


