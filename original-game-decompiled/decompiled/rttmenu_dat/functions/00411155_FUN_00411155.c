
/* ==== FUN_00411155 @ 00411155 ==== 
 * signature: undefined4 __stdcall FUN_00411155(void)
 * body: 00411155-0041123a
 */

undefined4 FUN_00411155(void)

{
  bool bVar1;
  int iVar2;
  void *this;
  void *extraout_ECX;
  void *this_00;
  int local_c;
  undefined4 local_8;
  
  bVar1 = false;
  local_8 = 0xffffffff;
  local_c = 0;
  FUN_00411070();
  FUN_004121ae(0x45aff8);
LAB_00411186:
  do {
    while( true ) {
      if (bVar1) {
        FUN_00411121();
        return local_8;
      }
      iVar2 = FUN_00411c4f(0x45aff8);
      if (local_c != iVar2) {
        local_c = FUN_00412048(0x45aff8,'\0');
      }
      iVar2 = FUN_004127ea();
      this_00 = this;
      if (iVar2 != 0) break;
LAB_004111ea:
      FUN_00412606(this_00,0,0x8b,s_s003_wav_0045b0b0);
      local_8 = 0;
      bVar1 = true;
    }
    if (iVar2 != 1) {
      if (iVar2 == 10000) {
        FUN_0042adf0(0);
        this_00 = extraout_ECX;
        goto LAB_004111ea;
      }
      goto LAB_00411186;
    }
    FUN_00412606(this,1,0x8a,s_s001_wav_0045b0bc);
    local_8 = 1;
    bVar1 = true;
  } while( true );
}


