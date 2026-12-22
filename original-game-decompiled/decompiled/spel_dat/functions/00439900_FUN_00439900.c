
/* ==== FUN_00439900 @ 00439900 ==== 
 * signature: undefined __stdcall FUN_00439900(void)
 * body: 00439900-00439992
 */

void FUN_00439900(void)

{
  float *pfVar1;
  undefined4 *puVar2;
  undefined4 unaff_EDI;
  undefined1 local_c [12];
  
  puVar2 = (undefined4 *)FUN_00467ca0(local_c,(undefined4 *)(DAT_005005cc + 0x14));
  pfVar1 = (float *)(DAT_0050b428 + 0x48 + *(int *)(DAT_0050ab1c + 0x50 + DAT_005005cc * 4) * 0x984)
  ;
  FUN_0041e300(s_FLITS_004b5174,(char *)*puVar2,(float)puVar2[1] + 25.0,(float)puVar2[2],*pfVar1,
               pfVar1[1],pfVar1[2],0.0,unaff_EDI);
  return;
}


