
/* ==== FUN_10011996 @ 10011996 ==== 
 * signature: char * __cdecl FUN_10011996(undefined4 param_1, char * param_2, size_t param_3)
 * body: 10011996-10011a73
 */

char * __cdecl FUN_10011996(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_1002f7b0;
  if (DAT_1002f7b4 == '\0') {
    piVar1 = (int *)FUN_1001404c();
    FUN_10013fd5(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_1002f7b8 == param_3) {
    iVar2 = (*DAT_1002f7b0 == 0x2d) + DAT_1002f7b8;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_10011baa(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_10011baa(pcVar3,1);
    *pcVar3 = DAT_1002c7f4;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_1002f7b4 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_10011baa(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


