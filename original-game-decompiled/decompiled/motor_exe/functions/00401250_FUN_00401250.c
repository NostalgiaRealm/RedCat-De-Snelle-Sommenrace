
/* ==== FUN_00401250 @ 00401250 ==== 
 * signature: undefined4 __cdecl FUN_00401250(LPSTR param_1, LPSTR param_2, undefined1 * param_3, DWORD param_4)
 * body: 00401250-0040136d
 */

undefined4 __cdecl FUN_00401250(LPSTR param_1,LPSTR param_2,undefined1 *param_3,DWORD param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_200 [256];
  CHAR local_100 [256];
  
  FUN_00401090(s_Redcat_ini_004070a4);
  FUN_00401170(s_GAMES_00407094,s_SELECT_0040709c,local_200,0x100);
  iVar2 = -1;
  pcVar3 = local_200;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(local_100,0x100,(byte *)s__sPath_0040708c);
  FUN_00401170(s_GAMES_00407094,local_100,param_2,param_4);
  iVar2 = -1;
  pcVar3 = local_200;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(local_100,0x100,(byte *)s__sSpel_00407084);
  FUN_00401170(s_GAMES_00407094,local_100,param_1,param_4);
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    return 0;
  }
  FUN_00401acb(param_3,param_4,(byte *)s__s_sDATA_INTRO_MOV_00407070);
  return 1;
}


