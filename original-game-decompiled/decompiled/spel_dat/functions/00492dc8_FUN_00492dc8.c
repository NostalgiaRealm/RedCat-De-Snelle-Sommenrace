
/* ==== FUN_00492dc8 @ 00492dc8 ==== 
 * signature: uint __cdecl FUN_00492dc8(undefined4 param_1, uint param_2)
 * body: 00492dc8-00492ddd
 */

uint __cdecl FUN_00492dc8(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) != 0x7ff00000) {
    return param_2 & 0x7ff00000;
  }
  return param_2;
}


