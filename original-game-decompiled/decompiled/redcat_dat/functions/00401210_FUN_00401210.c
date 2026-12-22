
/* ==== FUN_00401210 @ 00401210 ==== 
 * signature: undefined4 __cdecl FUN_00401210(LPSTR param_1, LPSTR param_2, LPCSTR param_3, DWORD param_4)
 * body: 00401210-00401387
 */

undefined4 __cdecl FUN_00401210(LPSTR param_1,LPSTR param_2,LPCSTR param_3,DWORD param_4)

{
  char cVar1;
  FILE *pFVar2;
  int iVar3;
  char *pcVar4;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_00401090(s_Redcat_ini_004080b8);
  FUN_00401130(s_GAMES_004080a8,s_SELECT_004080b0,local_200,0x100);
  iVar3 = -1;
  pcVar4 = local_200;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    return 0;
  }
  FUN_00401cbf(local_100,0x100,(byte *)s__sPath_004080a0);
  FUN_00401130(s_GAMES_004080a8,local_100,param_2,param_4);
  iVar3 = -1;
  pcVar4 = local_200;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    return 0;
  }
  FUN_00401cbf(local_100,0x100,(byte *)s__sSpel_00408098);
  FUN_00401130(s_GAMES_004080a8,local_100,param_1,param_4);
  iVar3 = -1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if (iVar3 == -2) {
    return 0;
  }
  FUN_00401cbf(param_3,param_4,(byte *)s__s_sDATA_INTRO_AVI_00408084);
  pFVar2 = (FILE *)FUN_00401a76(param_3,&DAT_00408030);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00401cbf(param_3,param_4,(byte *)s__s_sDATA_INTRO_MOV_00408070);
    return 1;
  }
  FUN_00401cbf(param_3,param_4,(byte *)s__s_sDATA_INTRO_AVI_00408084);
  FUN_00401a00(pFVar2);
  return 1;
}


