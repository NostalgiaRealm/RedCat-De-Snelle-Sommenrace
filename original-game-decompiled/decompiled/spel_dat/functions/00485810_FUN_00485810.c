
/* ==== FUN_00485810 @ 00485810 ==== 
 * signature: undefined __cdecl FUN_00485810(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 00485810-0048585c
 */

void __cdecl FUN_00485810(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  if ((param_1 < 0) || (DAT_00535d08 < param_1)) {
    FUN_00483730((byte *)s__get_ini_argument_value___s__d____004c5ff4);
  }
  _strncpy(param_3,(char *)(&DAT_00530db8 + param_1 * 0x32),param_4);
  return;
}


