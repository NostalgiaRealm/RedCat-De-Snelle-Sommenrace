
/* ==== FUN_0040b006 @ 0040b006 ==== 
 * signature: undefined4 __stdcall FUN_0040b006(void)
 * body: 0040b006-0040b0c0
 */

undefined4 FUN_0040b006(void)

{
  bool bVar1;
  int iVar2;
  undefined4 local_10;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  local_10 = 0;
  FUN_0040af70();
  while (!bVar1) {
    iVar2 = FUN_00411c4f(0x456228);
    if (local_8 != iVar2) {
      local_8 = FUN_00412048(0x456228,'\0');
    }
    iVar2 = FUN_004127ea();
    if (iVar2 == 0) {
      FUN_00412606((void *)0x0,0,0x96,s_s003_wav_004562d8);
      bVar1 = true;
    }
    else if (iVar2 == 1) {
      FUN_00412606((void *)0x1,1,0x95,s_s001_wav_004562e4);
      local_10 = 1;
      bVar1 = true;
    }
  }
  FUN_0040aff5();
  return local_10;
}


