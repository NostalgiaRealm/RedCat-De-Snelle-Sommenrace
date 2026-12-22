
/* ==== FUN_00454810 @ 00454810 ==== 
 * signature: undefined __stdcall FUN_00454810(void)
 * body: 00454810-00454a17
 */

void FUN_00454810(void)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  int *in_stack_fffffeec;
  undefined1 auStack_110 [4];
  int iStack_10c;
  uint auStack_100 [64];
  
  if ((DAT_00509048 == 0) && (DAT_00509048 = FUN_004840f0(0x40,0x40), DAT_00509048 == 0)) {
    FUN_00483730((byte *)s__s__d____Couldn_t_create_mouse_s_004bd330);
  }
  puVar4 = &DAT_00509044;
  FUN_0048b9a0(&DAT_00509044,&DAT_00509038,(undefined4 *)&stack0xfffffeec,in_stack_fffffeec);
  FUN_00454dd0(auStack_110,(undefined1 *)puVar4);
  FUN_0048fe9b((undefined1 *)auStack_100,0x103,&DAT_004bd358);
  if (iStack_10c != 0) {
    cVar1 = *(char *)(iStack_10c + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iStack_10c + -1));
    }
    else {
      *(char *)(iStack_10c + -1) = cVar1 + -1;
    }
  }
  FUN_004914a7(auStack_100);
  _Str1 = _strrchr((char *)auStack_100,0x2e);
  if (_Str1 != (char *)0x0) {
    iVar2 = __strcmpi(_Str1,&DAT_004bd360);
    if (iVar2 == 0) {
      FUN_00483530((byte *)s__s__d____Using_tga___s__004bd398);
    }
    else {
      iVar2 = __strcmpi(_Str1,&DAT_004bd3b4);
      if (iVar2 == 0) {
        FUN_00483530((byte *)s__s__d____Using_pcx___s__004bd3ec);
        DAT_0050904c = (uint *)FUN_00486300((LPCSTR)auStack_100,&DAT_0050903c,&DAT_00509040);
        if (DAT_0050904c == (uint *)0x0) {
          FUN_00483730((byte *)s__s__d____Failed_loading_pcx_surf_004bd494);
          return;
        }
        goto LAB_004549cf;
      }
    }
  }
  DAT_0050904c = FUN_0047f890((LPCSTR)auStack_100,&DAT_0050903c,&DAT_00509040,(uint *)0x800,
                              &DAT_00536028,unaff_ESI);
  if (DAT_0050904c == (uint *)0x0) {
    FUN_00483730((byte *)s__s__d____Failed_loading_tga_surf_004bd438);
    return;
  }
LAB_004549cf:
  iVar2 = FUN_00426d70();
  if ((iVar2 == 0) || (iVar2 == 1)) {
    uVar3 = 0xfe;
  }
  else {
    if (iVar2 != 3) {
      FUN_00483730((byte *)s__s__d____Unsupported_resolution___004bd2ac);
    }
    uVar3 = 0;
  }
  FUN_0042cd40((int *)DAT_0050904c,uVar3);
  return;
}


