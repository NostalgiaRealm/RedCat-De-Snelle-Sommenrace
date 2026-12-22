
/* ==== FUN_004764f0 @ 004764f0 ==== 
 * signature: byte * __cdecl FUN_004764f0(byte * param_1, byte * param_2)
 * body: 004764f0-00476554
 */

byte * __cdecl FUN_004764f0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_00515fc8 != 0) {
    if ((*(byte *)((int)&DAT_00515dc0 + param_2[-1] + 1) & 4) == 0) {
      pbVar1 = param_2 + -2;
      while ((param_1 <= pbVar1 && ((*(byte *)((int)&DAT_00515dc0 + *pbVar1 + 1) & 4) != 0))) {
        pbVar1 = pbVar1 + -1;
      }
      return param_2 + (-1 - ((int)param_2 - (int)pbVar1 & 1U));
    }
    return param_2 + -2;
  }
  return param_2 + -1;
}


