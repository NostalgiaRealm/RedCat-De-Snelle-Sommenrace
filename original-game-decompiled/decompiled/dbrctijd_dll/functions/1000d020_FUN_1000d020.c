
/* ==== FUN_1000d020 @ 1000d020 ==== 
 * signature: char * __cdecl FUN_1000d020(short * param_1, char * param_2, size_t param_3)
 * body: 1000d020-1000d067
 */

char * __cdecl FUN_1000d020(short *param_1,char *param_2,size_t param_3)

{
  char cVar1;
  uint uVar2;
  size_t _Count;
  char *pcVar3;
  
  *param_2 = '\0';
  if (*param_1 != 8) {
    return param_2;
  }
  uVar2 = 0xffffffff;
  pcVar3 = *(char **)(param_1 + 4);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Count = ~uVar2 - 1;
  if ((int)param_3 < (int)(~uVar2 - 1)) {
    _Count = param_3;
  }
  _strncpy(param_2,*(char **)(param_1 + 4),_Count);
  param_2[_Count] = '\0';
  return param_2;
}


