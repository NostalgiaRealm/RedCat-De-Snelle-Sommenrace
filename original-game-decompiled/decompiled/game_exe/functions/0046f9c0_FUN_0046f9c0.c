
/* ==== FUN_0046f9c0 @ 0046f9c0 ==== 
 * signature: char * __cdecl FUN_0046f9c0(undefined4 param_1, char * param_2, uint param_3)
 * body: 0046f9c0-0046fab8
 */

char * __cdecl FUN_0046f9c0(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar2 = DAT_00515c7c;
  if (DAT_00515c80 == '\0') {
    piVar2 = (int *)FUN_00476e50();
    FUN_00476db0(param_2 + (*piVar2 == 0x2d),piVar2[1] + param_3,(int)piVar2);
  }
  else if (DAT_00515c84 == param_3) {
    iVar1 = DAT_00515c84 + (*DAT_00515c7c == 0x2d);
    param_2[iVar1] = '0';
    (param_2 + iVar1)[1] = '\0';
  }
  pcVar4 = param_2;
  if (*piVar2 == 0x2d) {
    *param_2 = '-';
    pcVar4 = param_2 + 1;
  }
  if (piVar2[1] < 1) {
    FUN_0046fc40(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + piVar2[1];
  }
  if (0 < (int)param_3) {
    FUN_0046fc40(pcVar4,1);
    *pcVar4 = DAT_0049fd30;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if ((DAT_00515c80 != '\0') || (-iVar1 <= (int)param_3)) {
        param_3 = -iVar1;
      }
      FUN_0046fc40(pcVar4 + 1,param_3);
      uVar3 = param_3 >> 2;
      pcVar4 = pcVar4 + 1;
      while (uVar3 != 0) {
        uVar3 = uVar3 - 1;
        builtin_strncpy(pcVar4,"0000",4);
        pcVar4 = pcVar4 + 4;
      }
      for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar4 = '0';
        pcVar4 = pcVar4 + 1;
      }
    }
  }
  return param_2;
}


