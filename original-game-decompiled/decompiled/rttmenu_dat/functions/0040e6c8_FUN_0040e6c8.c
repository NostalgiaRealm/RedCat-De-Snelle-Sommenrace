
/* ==== FUN_0040e6c8 @ 0040e6c8 ==== 
 * signature: undefined4 __fastcall FUN_0040e6c8(void * param_1)
 * body: 0040e6c8-0040e7b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0040e6c8(void *param_1)

{
  int iVar1;
  uint local_10;
  
  FUN_00412606(param_1,0,0x10,s_s001_wav_0045a308);
  _DAT_0046e068 = FUN_004048d0(0x46e070);
  FUN_0042c400();
  FUN_0040e508('\0');
  local_10 = DAT_0045b0c8;
  iVar1 = FUN_00411155();
  if (iVar1 == 1) {
    FUN_0040e525(DAT_0045b0c8);
    FUN_0040e563(local_10);
    if ((int)(local_10 - 1) < 0) {
      local_10 = 0;
    }
    else {
      local_10 = local_10 - 1;
    }
    DAT_0045b0c8 = local_10;
    local_10 = DAT_0045b0c8;
  }
  DAT_0045b0c8 = local_10;
  FUN_0040e470('\0');
  iVar1 = FUN_0040e7b9(DAT_0045b0c8);
  FUN_0041586a(&DAT_0046e070,iVar1);
  FUN_0040e2a4(0);
  return 0;
}


