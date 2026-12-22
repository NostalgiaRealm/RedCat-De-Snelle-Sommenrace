
/* ==== FUN_0040a1cb @ 0040a1cb ==== 
 * signature: bool __stdcall FUN_0040a1cb(void)
 * body: 0040a1cb-0040a27f
 */

bool FUN_0040a1cb(void)

{
  bool bVar1;
  int iVar2;
  int local_10;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  FUN_00409b84();
  FUN_0040a146();
  while (!bVar1) {
    iVar2 = FUN_00411c4f(0x455868);
    if (local_8 != iVar2) {
      local_8 = FUN_00412048(0x455868,'\0');
    }
    local_10 = FUN_004127ea();
    if (local_10 == 0) {
      FUN_00412606((void *)0x0,0,0xa1,s_s001_wav_00455af8);
      FUN_0040a0fc();
    }
    else if (local_10 == 1) {
      FUN_00412606((void *)0x1,1,0xa2,s_s001_wav_00455b04);
      bVar1 = true;
    }
  }
  FUN_0040a1bf();
  return local_10 == 0;
}


