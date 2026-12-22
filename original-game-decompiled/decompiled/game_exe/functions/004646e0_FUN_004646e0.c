
/* ==== FUN_004646e0 @ 004646e0 ==== 
 * signature: undefined __cdecl FUN_004646e0(int param_1, char * param_2, size_t param_3)
 * body: 004646e0-0046472c
 */

void __cdecl FUN_004646e0(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_0050afa0 < param_1)) {
    FUN_004611f0(s__get_ini_argument_value___s__d____0049af04);
  }
  _strncpy(param_2,(char *)(&DAT_00506050 + param_1 * 0x32),param_3);
  return;
}


