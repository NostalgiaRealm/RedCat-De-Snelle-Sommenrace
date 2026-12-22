
/* ==== FUN_00414d38 @ 00414d38 ==== 
 * signature: bool __stdcall FUN_00414d38(void)
 * body: 00414d38-00414df5
 */

bool FUN_00414d38(void)

{
  bool bVar1;
  int iVar2;
  int local_10;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  FUN_00412fb8(0x45eaf0,4);
  FUN_00414cc0();
  while (!bVar1) {
    iVar2 = FUN_00411c4f(0x45eb60);
    if (local_8 != iVar2) {
      local_8 = FUN_00412048(0x45eb60,'\0');
    }
    local_10 = FUN_004127ea();
    if (local_10 == 0) {
      FUN_00412606((void *)0x0,0,0x9e,s_s001_wav_0045ebd8);
      bVar1 = true;
    }
    else if (local_10 == 1) {
      FUN_00412606((void *)0x1,1,0x9f,s_s003_wav_0045ebe4);
      bVar1 = true;
    }
  }
  FUN_00414d27();
  return local_10 == 0;
}


