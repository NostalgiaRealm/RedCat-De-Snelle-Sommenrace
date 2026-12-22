
/* ==== FUN_0049d218 @ 0049d218 ==== 
 * signature: char * __cdecl FUN_0049d218(uint param_1, char * param_2, uint param_3)
 * body: 0049d218-0049d244
 */

char * __cdecl FUN_0049d218(uint param_1,char *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    iVar1 = 1;
    param_3 = 10;
  }
  else {
    iVar1 = 0;
  }
  FUN_0049d245(param_1,param_2,param_3,iVar1);
  return param_2;
}


