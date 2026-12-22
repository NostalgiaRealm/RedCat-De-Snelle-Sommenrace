
/* ==== FUN_0047c1d0 @ 0047c1d0 ==== 
 * signature: char * __cdecl FUN_0047c1d0(uint param_1, char * param_2, uint param_3)
 * body: 0047c1d0-0047c20c
 */

char * __cdecl FUN_0047c1d0(uint param_1,char *param_2,uint param_3)

{
  if ((param_3 == 10) && ((int)param_1 < 0)) {
    FUN_0047c210(param_1,param_2,10,1);
    return param_2;
  }
  FUN_0047c210(param_1,param_2,param_3,0);
  return param_2;
}


