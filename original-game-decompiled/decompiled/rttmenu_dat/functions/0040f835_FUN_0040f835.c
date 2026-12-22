
/* ==== FUN_0040f835 @ 0040f835 ==== 
 * signature: undefined1 __stdcall FUN_0040f835(void)
 * body: 0040f835-0040faa2
 */

undefined1 FUN_0040f835(void)

{
  int iVar1;
  void *this;
  void *extraout_ECX;
  undefined1 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  char *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = &DAT_0046f498;
  local_68 = 0;
  local_64 = 0x79;
  local_60 = 0x11;
  local_5c = 0x170;
  local_58 = 0x22;
  local_54 = s_HLP012_WAV_0045a864;
  local_50 = 0;
  local_4c = 0x14;
  local_48 = 10;
  local_44 = 0x5f;
  local_40 = 0x41;
  local_3c = s_HLP018_WAV_0045a870;
  local_38 = 0;
  local_34 = 1;
  local_30 = 0x188;
  local_2c = 0x65;
  local_28 = 0x57;
  local_24 = s_HLP017_WAV_0045a87c;
  local_20 = 0;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0xffffffff;
  local_c = 0;
  local_8 = 0;
  local_80 = 1;
  iVar1 = FUN_00411c4f(0x45a640);
  if (DAT_0046f474 != iVar1) {
    DAT_0046f474 = FUN_00412048(0x45a640,'\0');
  }
  this = (void *)FUN_004127ea();
  if (10000 < (int)this) {
    return 1;
  }
  if (this == (void *)0x2710) {
    FUN_0042adf0(0);
    this = extraout_ECX;
switchD_0040f971_caseD_0:
    FUN_00412606(this,0,0x1d,s_s001_wav_0045a888);
    local_80 = 0;
  }
  else {
    switch(this) {
    case (void *)0x0:
      goto switchD_0040f971_caseD_0;
    case (void *)0x1:
      FUN_0040f4ea(1);
      break;
    case (void *)0x2:
      FUN_0040f4ea(2);
      break;
    case (void *)0x3:
      FUN_0040f0d7(3,0x28);
      FUN_0040f22d();
      break;
    case (void *)0x4:
      FUN_0040f0d7(4,0x29);
      FUN_0040f22d();
      break;
    case (void *)0x5:
      FUN_00412606(this,5,0x2c,s_s001_wav_0045a894);
      FUN_0040132a(0x46f480);
      FUN_004012d2(&DAT_0046f480,0x45a680,'\0');
      FUN_004014ee(&DAT_0046f480,2,'\x01');
      FUN_00401452((int *)&DAT_0046f480);
      FUN_0040911f((int)&local_7c,(int *)&DAT_0046f480);
      FUN_00409473(2000,1000);
      FUN_004012d2(&DAT_0046f480,0x45a680,'\0');
      FUN_004014ee(&DAT_0046f480,2,'\x01');
      FUN_0040133d(0,0);
      FUN_0040132a(0x46f480);
    }
  }
  return local_80;
}


