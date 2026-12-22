
/* ==== FUN_00453a95 @ 00453a95 ==== 
 * signature: char * __cdecl FUN_00453a95(undefined4 param_1, char * param_2, size_t param_3)
 * body: 00453a95-00453b72
 */

char * __cdecl FUN_00453a95(undefined4 param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  
  piVar1 = DAT_0047d8c0;
  if (DAT_0047d8c4 == '\0') {
    piVar1 = (int *)FUN_0045520c();
    FUN_00455195(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,(int)piVar1);
  }
  else if (DAT_0047d8c8 == param_3) {
    iVar2 = (*DAT_0047d8c0 == 0x2d) + DAT_0047d8c8;
    param_2[iVar2] = '0';
    (param_2 + iVar2)[1] = '\0';
  }
  pcVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = '-';
    pcVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_00453ca9(pcVar3,1);
    *pcVar3 = '0';
    pcVar3 = pcVar3 + 1;
  }
  else {
    pcVar3 = pcVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_00453ca9(pcVar3,1);
    *pcVar3 = DAT_00475618;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_0047d8c4 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_00453ca9(pcVar3 + 1,param_3);
      _memset(pcVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


