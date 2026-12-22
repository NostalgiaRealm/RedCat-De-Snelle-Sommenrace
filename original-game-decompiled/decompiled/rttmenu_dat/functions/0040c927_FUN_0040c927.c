
/* ==== FUN_0040c927 @ 0040c927 ==== 
 * signature: undefined4 __stdcall FUN_0040c927(void)
 * body: 0040c927-0040cb8d
 */

undefined4 FUN_0040c927(void)

{
  int iVar1;
  void *this;
  void *extraout_ECX;
  void *this_00;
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
  
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = s_HLP007_WAV_00459118;
  local_3c = 0;
  local_38 = 1;
  local_34 = 0x188;
  local_30 = 0x65;
  local_2c = 0x57;
  local_28 = s_HLP017_WAV_00459124;
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar1 = FUN_00411c4f(0x458a70);
  if (DAT_0046dcf0 != iVar1) {
    DAT_0046dcf0 = FUN_004121ae(0x458a70);
  }
  iVar1 = FUN_004127ea();
  if (10000 < iVar1) {
    return local_8;
  }
  if (iVar1 == 10000) {
    FUN_0042adf0(0);
    this_00 = extraout_ECX;
switchD_0040ca06_caseD_0:
    FUN_00412606(this_00,0,0x40,s_s001_wav_00459148);
    local_8 = 1;
  }
  else {
    this_00 = this;
    switch(iVar1) {
    case 0:
      goto switchD_0040ca06_caseD_0;
    case 1:
    case 2:
    case 3:
      FUN_0040c638(iVar1);
      break;
    case 4:
      FUN_00412606(this,4,0x65,s_s001_wav_00459130);
      FUN_0041619a(s_SRC005_wav_0045913c,'\0');
      FUN_0040132a(0x46e048);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_00401452((int *)&DAT_0046e048);
      FUN_0040911f((int)&local_50,(int *)&DAT_0046e048);
      FUN_00409473(2000,1000);
      FUN_004012d2(&DAT_0046e048,0x458278,'\0');
      FUN_004014ee(&DAT_0046e048,2,'\x01');
      FUN_0040133d(0,0);
      FUN_0040132a(0x46e048);
      break;
    case 6:
      DAT_0045b0cc = (uint)(DAT_0045b0cc == 0);
      if (DAT_0045b0cc == 0) {
        FUN_00416011(s_SRC007_wav_00459160,'\x01');
      }
      else {
        FUN_00416011(s_SRC006_wav_00459154,'\x01');
      }
      FUN_0040c845(0);
      break;
    case 7:
      DAT_0045b0d0 = (uint)(DAT_0045b0d0 == 0);
      if (DAT_0045b0d0 == 0) {
        FUN_00416011(s_SRC008_1_wav_00459178,'\x01');
      }
      else {
        FUN_00416011(s_SRC008_wav_0045916c,'\x01');
      }
      FUN_0040c845(0);
    }
  }
  return local_8;
}


