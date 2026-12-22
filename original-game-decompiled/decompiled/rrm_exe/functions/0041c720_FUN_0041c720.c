
/* ==== FUN_0041c720 @ 0041c720 ==== 
 * signature: undefined4 __cdecl FUN_0041c720(undefined4 param_1, LPCSTR param_2)
 * body: 0041c720-0041c8b5
 */

undefined4 __cdecl FUN_0041c720(undefined4 param_1,LPCSTR param_2)

{
  bool bVar1;
  FILE *pFVar2;
  char local_14 [2];
  char cStack_12;
  char local_4;
  
  bVar1 = false;
  FUN_004262e6((byte *)s_load_tga_surface___s__00466dac);
  pFVar2 = (FILE *)FUN_0044e83e(param_2,&DAT_00466da8);
  if (pFVar2 == (FILE *)0x0) {
    pFVar2 = (FILE *)FUN_0042bbc9(param_2);
    if (pFVar2 == (FILE *)0x0) {
      FUN_004265ba((byte *)s__s__d___load_tga_surface__s__cou_00466d74);
    }
    bVar1 = true;
  }
  FUN_004262e6((byte *)s_from_resource__d__00466d5c);
  FUN_0044ebb7(pFVar2,(int *)&DAT_00476408,0,0x1000);
  if (bVar1) {
    FUN_0042b978((int *)pFVar2,0,0);
  }
  else {
    FUN_0044eb2b((int *)pFVar2,0,0);
  }
  FUN_0044e4a2(local_14,0x12,1,(int *)pFVar2);
  if ((pFVar2->_flag & 0x20) != 0) {
    FUN_004265ba((byte *)s__s__d___load_tga_surface__s__rea_00466d28);
  }
  if (local_14[0] != '\0') {
    if (bVar1) {
      FUN_0042b978((int *)pFVar2,(int)local_14[0],1);
    }
    else {
      FUN_0044eb2b((int *)pFVar2,(int)local_14[0],1);
    }
  }
  if (local_4 < '\x18') {
    FUN_004265ba((byte *)s__s__d___load_tga_surface__s__Inv_00466cf4);
  }
  if ('\x03' < cStack_12) {
    FUN_004265ba((byte *)s__s__d___load_tga_surface__s___Do_00466cac);
  }
  FUN_0041c490();
  if (!bVar1) {
    FUN_0044e6be(pFVar2);
    return 0;
  }
  FUN_0042bd80(pFVar2);
  return 0;
}


