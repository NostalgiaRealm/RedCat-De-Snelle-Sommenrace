
/* ==== FUN_0040d139 @ 0040d139 ==== 
 * signature: undefined4 __fastcall FUN_0040d139(void * param_1)
 * body: 0040d139-0040d22c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0040d139(void *param_1)

{
  int iVar1;
  uint local_10;
  
  FUN_00412606(param_1,8,0x59,s_s001_wav_0045923c);
  _DAT_0046dc94 = FUN_004048d0(0x46dca0);
  FUN_0040132a(0x46e048);
  FUN_0042c400();
  FUN_0040c305('\0');
  local_10 = DAT_0045b0c8;
  iVar1 = FUN_00411155();
  if (iVar1 == 1) {
    FUN_0040e525(DAT_0045b0c8);
    FUN_0040e563(local_10);
  }
  FUN_0040c270('\0');
  if (iVar1 == 1) {
    if ((int)(local_10 - 1) < 0) {
      local_10 = 0;
    }
    else {
      local_10 = local_10 - 1;
    }
    DAT_0045b0c8 = local_10;
  }
  iVar1 = FUN_0040c7ca(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046dca0,iVar1);
  FUN_0040c323();
  FUN_004151c8((int *)&DAT_0046dca0);
  return 0;
}


