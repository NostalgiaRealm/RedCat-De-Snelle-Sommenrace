
/* ==== FUN_0040b19c @ 0040b19c ==== 
 * signature: undefined4 __cdecl FUN_0040b19c(int param_1, undefined4 param_2)
 * body: 0040b19c-0040b1e6
 */

undefined4 __cdecl FUN_0040b19c(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x1a < param_1)) {
    FUN_004017ca((byte *)s__s__d_____set_message_funtion__t_004316b4);
  }
  else {
    (&DAT_0043d508)[param_1] = param_2;
  }
  return 1;
}


