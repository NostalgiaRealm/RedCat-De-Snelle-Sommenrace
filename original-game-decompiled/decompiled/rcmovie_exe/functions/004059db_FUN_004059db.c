
/* ==== FUN_004059db @ 004059db ==== 
 * signature: undefined __cdecl FUN_004059db(int param_1, char * param_2, size_t param_3)
 * body: 004059db-00405a32
 */

void __cdecl FUN_004059db(int param_1,char *param_2,size_t param_3)

{
  if ((param_1 < 0) || (DAT_0043d3c8 < param_1)) {
    FUN_004017ca((byte *)s__get_ini_argument_value___s__d____0042ee1c);
  }
  _strncpy(param_2,&DAT_00438478 + param_1 * 200,param_3);
  return;
}


