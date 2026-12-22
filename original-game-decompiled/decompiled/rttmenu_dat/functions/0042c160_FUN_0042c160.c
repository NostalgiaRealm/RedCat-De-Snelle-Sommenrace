
/* ==== FUN_0042c160 @ 0042c160 ==== 
 * signature: undefined __cdecl FUN_0042c160(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 0042c160-0042c1ac
 */

void __cdecl FUN_0042c160(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  if ((param_1 < 0) || (DAT_004785f8 < param_1)) {
    FUN_00423d00((byte *)s__get_ini_argument_value___s__d____00466c60);
  }
  _strncpy(param_3,(char *)(&DAT_004736a8 + param_1 * 0x32),param_4);
  return;
}


