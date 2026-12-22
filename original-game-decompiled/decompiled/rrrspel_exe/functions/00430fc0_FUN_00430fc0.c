
/* ==== FUN_00430fc0 @ 00430fc0 ==== 
 * signature: undefined __stdcall FUN_00430fc0(void)
 * body: 00430fc0-00431052
 */

void FUN_00430fc0(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 local_c [3];
  
  pfVar2 = (float *)FUN_00446240(local_c,DAT_004dd33c + 0x14);
  pfVar1 = (float *)(DAT_004e7d30 + 0x48 + *(int *)(DAT_004e747c + 0x50 + DAT_004dd33c * 4) * 0x984)
  ;
  FUN_0041d3c0(s_FLITS_00495f9c,*pfVar2,pfVar2[1] - -25.0,pfVar2[2],*pfVar1,pfVar1[1],pfVar1[2],0);
  return;
}


