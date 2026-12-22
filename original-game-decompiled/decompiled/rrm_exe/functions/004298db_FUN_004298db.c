
/* ==== FUN_004298db @ 004298db ==== 
 * signature: undefined __cdecl FUN_004298db(int param_1, char * param_2, size_t param_3)
 * body: 004298db-00429932
 */

void __cdecl FUN_004298db(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_0047c840 < param_1)) {
    FUN_004265ba((byte *)s__get_ini_argument_value___s__d____0046a8c0);
  }
  _strncpy(param_2,&DAT_004778f0 + param_1 * 200,param_3);
  return;
}


