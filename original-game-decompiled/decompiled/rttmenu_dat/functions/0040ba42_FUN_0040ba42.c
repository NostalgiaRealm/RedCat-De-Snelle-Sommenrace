
/* ==== FUN_0040ba42 @ 0040ba42 ==== 
 * signature: bool __stdcall FUN_0040ba42(void)
 * body: 0040ba42-0040bb18
 */

bool FUN_0040ba42(void)

{
  bool bVar1;
  int iVar2;
  void *this;
  void *extraout_ECX;
  void *this_00;
  int local_10;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  FUN_0040b980();
  FUN_004121ae(0x457860);
LAB_0040ba6c:
  do {
    while( true ) {
      if (bVar1) {
        FUN_0040ba31();
        return local_10 != 0;
      }
      iVar2 = FUN_00411c4f(0x457860);
      if (local_8 != iVar2) {
        local_8 = FUN_00412048(0x457860,'\0');
      }
      local_10 = FUN_004127ea();
      this_00 = this;
      if (local_10 != 0) break;
LAB_0040bad0:
      FUN_00412606(this_00,0,0x8d,s_S003_wav_00457918);
      bVar1 = true;
    }
    if (local_10 != 1) {
      if (local_10 == 10000) {
        FUN_0042adf0(0);
        this_00 = extraout_ECX;
        goto LAB_0040bad0;
      }
      goto LAB_0040ba6c;
    }
    FUN_00412606(this,1,0x8c,s_s001_wav_00457924);
    bVar1 = true;
  } while( true );
}


