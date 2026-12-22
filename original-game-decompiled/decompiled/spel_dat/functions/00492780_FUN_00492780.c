
/* ==== FUN_00492780 @ 00492780 ==== 
 * signature: char * __cdecl FUN_00492780(undefined4 param_1, char * param_2, size_t param_3)
 * body: 00492780-0049285d
 */

char * __cdecl FUN_00492780(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_00540b90;
  if (DAT_00540b94 == '\0') {
    piVar1 = (int *)FUN_00498ac8();
    FUN_00498a51(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_00540b98 == param_3) {
    iVar2 = (*DAT_00540b90 == 0x2d) + DAT_00540b98;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_00492994(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_00492994(pcVar3,1);
    *pcVar3 = DAT_004c8dd0;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_00540b94 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_00492994(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


