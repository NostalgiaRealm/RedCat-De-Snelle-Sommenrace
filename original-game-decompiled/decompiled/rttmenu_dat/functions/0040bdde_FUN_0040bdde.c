
/* ==== FUN_0040bdde @ 0040bdde ==== 
 * signature: undefined4 __cdecl FUN_0040bdde(char * param_1, byte param_2)
 * body: 0040bdde-0040c07d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040bdde(char *param_1,byte param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *this;
  void *this_00;
  undefined4 local_1c;
  int local_c;
  uint local_8;
  
  bVar2 = false;
  local_c = 0;
  local_1c = 0xffffffff;
  local_8 = 0xffffffff;
  bVar1 = false;
  DAT_0046dc88 = param_2;
  _DAT_004579f0 = param_1;
  local_8 = FUN_004160c3(s_HLP030_wav_00458208,'\x01');
  FUN_0040bcce();
  DAT_00457fd8 = 3;
  DAT_0046dc84 = -1;
  FUN_0040bc77(3);
  do {
    if (bVar2 != false) {
      FUN_0040bd63();
      FUN_0042cef0(0x4579e8,0,0,0,0,0,0);
      return local_1c;
    }
    iVar3 = FUN_00411c4f(0x458050);
    if (local_c != iVar3) {
      local_c = FUN_00412048(0x458050,'\0');
    }
    uVar4 = FUN_004127ea();
    if (!bVar1) {
      FUN_0042cef0(0x4579e8,0xffffff,FUN_00401000,0xffffff,FUN_00401000,0xffffff,0xae2500);
      FUN_0042adf0(9);
      bVar1 = true;
    }
    if (10000 < (int)uVar4) goto switchD_0040befa_caseD_2;
    if (uVar4 == 10000) {
      FUN_0042adf0(0);
switchD_0040befa_caseD_0:
      if ((void *)(uint)DAT_0046dc88 == (void *)0x0) {
        FUN_0041301f((int *)&local_8);
        FUN_00412606(this,0,0xb,s_S003_wav_00458220);
        _memset(&param_1,0,4);
        bVar2 = true;
        local_1c = 0;
      }
      else {
        FUN_00412606((void *)(uint)DAT_0046dc88,0,0xb,s_S004_wav_00458214);
      }
    }
    else {
      switch(uVar4) {
      case 0:
        goto switchD_0040befa_caseD_0;
      case 1:
        FUN_0042caa0();
        FUN_0041301f((int *)&local_8);
        FUN_00412606(this_00,1,10,s_s001_wav_0045822c);
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 3;
        }
        bVar2 = FUN_0040bd74(param_1);
        local_1c = 1;
        break;
      case 3:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 3;
        }
      case 4:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 4;
        }
      case 5:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 5;
        }
      case 6:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 6;
        }
      case 7:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 7;
        }
      case 8:
        if (DAT_0046dc84 == -1) {
          DAT_0046dc84 = 8;
        }
        FUN_004299a0(s_s020_wav_00458238,(char *)0x0,uVar4);
        DAT_00457fd8 = uVar4;
        FUN_0040bc77(uVar4);
      }
    }
switchD_0040befa_caseD_2:
  } while( true );
}


