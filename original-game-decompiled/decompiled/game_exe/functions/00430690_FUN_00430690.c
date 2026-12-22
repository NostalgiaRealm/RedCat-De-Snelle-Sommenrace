
/* ==== FUN_00430690 @ 00430690 ==== 
 * signature: undefined __stdcall FUN_00430690(void)
 * body: 00430690-0043071f
 */

void FUN_00430690(void)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 local_c [3];
  
  pfVar2 = (float *)FUN_004425b0(local_c,DAT_004d5c04 + 0x14);
  pfVar1 = (float *)(DAT_004e03c8 + 0x48 + *(int *)(DAT_004dfb14 + 0x50 + DAT_004d5c04 * 4) * 0x184)
  ;
  FUN_0041ced0(s_FLITS_0048eeb4,*pfVar2,pfVar2[1] - -25.0,pfVar2[2],*pfVar1,pfVar1[1],pfVar1[2],0);
  return;
}


