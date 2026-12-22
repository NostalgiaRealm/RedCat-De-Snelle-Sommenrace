
/* ==== FUN_00469070 @ 00469070 ==== 
 * signature: undefined __cdecl FUN_00469070(int param_1, char * param_2, size_t param_3)
 * body: 00469070-004690bc
 */

void __cdecl FUN_00469070(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_00512918 < param_1)) {
    FUN_00465b80(s__get_ini_argument_value___s__d____004a25bc);
  }
  _strncpy(param_2,(char *)(&DAT_0050d9c8 + param_1 * 0x32),param_3);
  return;
}


