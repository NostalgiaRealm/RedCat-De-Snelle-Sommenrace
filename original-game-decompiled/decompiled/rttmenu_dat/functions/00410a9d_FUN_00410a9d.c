
/* ==== FUN_00410a9d @ 00410a9d ==== 
 * signature: undefined4 __stdcall FUN_00410a9d(void)
 * body: 00410a9d-00410d0e
 */

undefined4 FUN_00410a9d(void)

{
  undefined1 uVar1;
  int iVar2;
  void *this;
  undefined3 extraout_var;
  void *extraout_ECX;
  void *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined *local_58;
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
  
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = &DAT_0046f814;
  local_54 = 0;
  local_50 = 0x79;
  local_4c = 0x10;
  local_48 = 0x16e;
  local_44 = 0x25;
  local_40 = s_HLP028_WAV_0045aed4;
  local_3c = 0;
  local_38 = 1;
  local_34 = 0x188;
  local_30 = 0x65;
  local_2c = 0x57;
  local_28 = s_HLP017_WAV_0045aee0;
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_14 = 0xffffffff;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  iVar2 = FUN_00411c4f(0x45ab88);
  if (DAT_0046f4a4 != iVar2) {
    DAT_0046f4a4 = FUN_00412048(0x45ab88,'\0');
  }
  this = (void *)FUN_004127ea();
  if (10000 < (int)this) {
    return local_8;
  }
  if (this == (void *)0x2710) {
switchD_00410ba2_caseD_7:
    FUN_0042adf0(0);
    local_6c = (void *)0x0;
    this = extraout_ECX;
    goto switchD_00410ba2_caseD_0;
  }
  local_6c = this;
  switch(this) {
  case (void *)0x0:
switchD_00410ba2_caseD_0:
    FUN_00412606(this,(int)local_6c,0x2f,s_s001_wav_0045aeec);
    local_8 = 1;
    break;
  case (void *)0x1:
    FUN_00410280(0);
    break;
  case (void *)0x2:
    FUN_00410280(1);
    break;
  case (void *)0x3:
    FUN_00412606(this,(int)this,0x3c,s_s001_wav_0045aef8);
    FUN_0041619a(s_SRC005_wav_0045af04,'\0');
    FUN_0040132a(0x46f7f8);
    FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
    FUN_004014ee(&DAT_0046f7f8,2,'\x01');
    FUN_0040911f((int)&local_68,(int *)&DAT_0046f7f8);
    FUN_00409473(2000,1000);
    FUN_004012d2(&DAT_0046f7f8,0x45abd0,'\0');
    FUN_004014ee(&DAT_0046f7f8,2,'\x01');
    FUN_0040133d(0,0);
    FUN_0040132a(0x46f7f8);
    break;
  case (void *)0x4:
    FUN_00412606(this,(int)this,0x3b,s_s001_wav_0045af10);
    uVar1 = FUN_004103bc();
    if (CONCAT31(extraout_var,uVar1) == 1) {
      local_8 = 2;
    }
    break;
  case (void *)0x5:
    FUN_0041097b(5,0x39);
    FUN_00410104(0,DAT_00472088,0x3d);
    break;
  case (void *)0x6:
    FUN_0041097b(6,0x3a);
    FUN_00410104(0,DAT_00472088,0x3d);
    break;
  case (void *)0x7:
    goto switchD_00410ba2_caseD_7;
  }
  return local_8;
}


