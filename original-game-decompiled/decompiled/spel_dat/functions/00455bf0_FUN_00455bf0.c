
/* ==== FUN_00455bf0 @ 00455bf0 ==== 
 * signature: undefined4 __cdecl FUN_00455bf0(undefined4 param_1, LPCSTR param_2)
 * body: 00455bf0-00455d77
 */

undefined4 __cdecl FUN_00455bf0(undefined4 param_1,LPCSTR param_2)

{
  bool bVar1;
  FILE *pFVar2;
  DWORD unaff_ESI;
  char unaff_retaddr;
  char acStack_10 [2];
  char cStack_e;
  
  bVar1 = false;
  FUN_00483530((byte *)s_load_tga_surface___s__004bdaa8);
  pFVar2 = (FILE *)FUN_004906d1(param_2,&DAT_004bdac0);
  if (pFVar2 == (FILE *)0x0) {
    pFVar2 = (FILE *)FUN_0048b1f0(param_2);
    if (pFVar2 == (FILE *)0x0) {
      FUN_00483730((byte *)s__s__d___load_tga_surface__s__cou_004bdaf4);
    }
    bVar1 = true;
  }
  FUN_00491937(pFVar2,(int *)0x0,0,0x1000);
  if (bVar1) {
    FUN_0048b090((int *)pFVar2,0,0,unaff_ESI);
  }
  else {
    FUN_004918ab((int *)pFVar2,0,0);
  }
  FUN_00490eed(acStack_10,0x12,1,(int *)pFVar2);
  if ((pFVar2->_flag & 0x20) != 0) {
    FUN_00483730((byte *)s__s__d___load_tga_surface__s__rea_004bdb58);
  }
  if (acStack_10[0] != '\0') {
    if (bVar1) {
      FUN_0048b090((int *)pFVar2,(int)acStack_10[0],1,unaff_ESI);
    }
    else {
      FUN_004918ab((int *)pFVar2,(int)acStack_10[0],1);
    }
  }
  if (unaff_retaddr < '\x18') {
    FUN_00483730((byte *)s__s__d___load_tga_surface__s__Inv_004bdbbc);
  }
  if ('\x03' < cStack_e) {
    FUN_00483730((byte *)s__s__d___load_tga_surface__s___Do_004bdc20);
  }
  FUN_00455960();
  if (!bVar1) {
    FUN_00490551(pFVar2);
    return 0;
  }
  FUN_0048b360(pFVar2);
  return 0;
}


