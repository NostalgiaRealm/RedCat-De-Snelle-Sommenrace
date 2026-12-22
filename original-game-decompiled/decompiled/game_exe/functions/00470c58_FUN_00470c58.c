
/* ==== FUN_00470c58 @ 00470c58 ==== 
 * signature: uint __cdecl FUN_00470c58(undefined4 param_1, uint param_2)
 * body: 00470c58-00470c6d
 */

uint __cdecl FUN_00470c58(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


