
/* ==== FUN_00427bff @ 00427bff ==== 
 * signature: char * __cdecl FUN_00427bff(uint param_1, char * param_2, uint param_3)
 * body: 00427bff-00427c2b
 */

char * __cdecl FUN_00427bff(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_00427c2c(param_1,param_2,param_3,iVar1);
  return param_2;
}


