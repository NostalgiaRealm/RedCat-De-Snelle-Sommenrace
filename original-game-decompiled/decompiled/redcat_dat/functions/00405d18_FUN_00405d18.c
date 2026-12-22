
/* ==== FUN_00405d18 @ 00405d18 ==== 
 * signature: int __cdecl FUN_00405d18(char * param_1, int param_2)
 * body: 00405d18-00405d42
 */

int __cdecl FUN_00405d18(char *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = param_2;
  for (pcVar1 = param_1; (iVar2 != 0 && (iVar2 = iVar2 + -1, *pcVar1 != '\0')); pcVar1 = pcVar1 + 1)
  {
  }
  if (*pcVar1 != '\0') {
    return param_2;
  }
  return (int)pcVar1 - (int)param_1;
}


