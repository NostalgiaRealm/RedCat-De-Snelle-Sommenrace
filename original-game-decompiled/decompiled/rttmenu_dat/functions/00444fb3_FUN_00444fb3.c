
/* ==== FUN_00444fb3 @ 00444fb3 ==== 
 * signature: int __cdecl FUN_00444fb3(char * param_1, int param_2)
 * body: 00444fb3-00444fdd
 */

int __cdecl FUN_00444fb3(char *param_1,int param_2)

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


