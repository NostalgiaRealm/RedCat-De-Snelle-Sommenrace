
/* ==== FUN_004746e0 @ 004746e0 ==== 
 * signature: char * __cdecl FUN_004746e0(undefined4 param_1, char * param_2, uint param_3)
 * body: 004746e0-004747d8
 */

char * __cdecl FUN_004746e0(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar2 = DAT_0051d5f4;
  if (DAT_0051d5f8 == '\0') {
    piVar2 = (int *)FUN_0047bb90();
    FUN_0047baf0(param_2 + (*piVar2 == 0x2d),piVar2[1] + param_3,(int)piVar2);
  }
  else if (DAT_0051d5fc == param_3) {
    iVar1 = DAT_0051d5fc + (*DAT_0051d5f4 == 0x2d);
    param_2[iVar1] = '0';
    (param_2 + iVar1)[1] = '\0';
  }
  pcVar4 = param_2;
  if (*piVar2 == 0x2d) {
    *param_2 = '-';
    pcVar4 = param_2 + 1;
  }
  if (piVar2[1] < 1) {
    FUN_00474960(pcVar4,1);
    *pcVar4 = '0';
    pcVar4 = pcVar4 + 1;
  }
  else {
    pcVar4 = pcVar4 + piVar2[1];
  }
  if (0 < (int)param_3) {
    FUN_00474960(pcVar4,1);
    *pcVar4 = DAT_004a73e0;
    iVar1 = piVar2[1];
    if (iVar1 < 0) {
      if ((DAT_0051d5f8 != '\0') || (-iVar1 <= (int)param_3)) {
        param_3 = -iVar1;
      }
      FUN_00474960(pcVar4 + 1,param_3);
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


