
/* ==== FUN_00401570 @ 00401570 ==== 
 * signature: undefined4 __cdecl FUN_00401570(int param_1)
 * body: 00401570-004016fe
 */

undefined4 __cdecl FUN_00401570(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_38c [260];
  char local_288 [128];
  CHAR local_208 [260];
  uint local_104 [65];
  
  if (param_1 == 0) {
    pcVar3 = local_288;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3 = pcVar3 + 4;
    }
  }
  else {
    _strncpy(local_288,s__FIRST_00408258,0x80);
    FUN_00401cbf(local_38c,0x104,(byte *)s__sRTTMENU_SHELLTRO_AVI_00408240);
    pFVar1 = (FILE *)FUN_00401a76(local_38c,&DAT_00408030);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00401cbf(local_38c,0x104,(byte *)s__sRTTMENU_SHELLTRO_MOV_00408228);
    }
    else {
      FUN_00401cbf(local_38c,0x104,(byte *)s__sRTTMENU_SHELLTRO_AVI_00408240);
      FUN_00401a00(pFVar1);
    }
    FUN_00401390((uint *)s_RCMovie_dat_0040821c,local_38c);
  }
  iVar2 = FUN_00401390((uint *)s_RTTmenu_dat_00408210,local_288);
  switch(iVar2) {
  case 0x28:
  case 0x29:
    iVar2 = FUN_00401210((LPSTR)local_104,local_208,local_38c,0x104);
    if (iVar2 != 0) {
      FUN_00401390((uint *)s_RCMovie_dat_0040821c,local_38c);
      FUN_004014f0(local_104,&DAT_00408c60,local_208);
      return 1;
    }
    break;
  case 0x2d:
    FUN_00401550();
    return 0;
  case 0xff:
    FUN_00401cbf(local_38c,0x104,(byte *)s__sRTTMENU_OUTTRO_MOV_004081f8);
    FUN_00401390((uint *)s_RCMovie_dat_0040821c,local_38c);
  }
  return 0;
}


