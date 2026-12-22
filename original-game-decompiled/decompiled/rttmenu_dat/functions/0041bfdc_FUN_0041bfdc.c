
/* ==== FUN_0041bfdc @ 0041bfdc ==== 
 * signature: uint __stdcall FUN_0041bfdc(char * param_1, char * param_2, undefined4 param_3)
 * body: 0041bfdc-0041c019
 */

uint FUN_0041bfdc(char *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  uint extraout_var;
  undefined4 local_8;
  
  cVar1 = FUN_0041bfcd();
  if (cVar1 != '\0') {
    local_8 = FUN_00429bd0(param_1,param_2,param_3,extraout_var);
  }
  return local_8;
}


