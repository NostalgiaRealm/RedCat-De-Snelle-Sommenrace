
/* ==== FUN_0047b230 @ 0047b230 ==== 
 * signature: byte * __cdecl FUN_0047b230(byte * param_1, byte * param_2)
 * body: 0047b230-0047b294
 */

byte * __cdecl FUN_0047b230(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_0051d940 != 0) {
    if ((*(byte *)((int)&DAT_0051d738 + param_2[-1] + 1) & 4) == 0) {
      pbVar1 = param_2 + -2;
      while ((param_1 <= pbVar1 && ((*(byte *)((int)&DAT_0051d738 + *pbVar1 + 1) & 4) != 0))) {
        pbVar1 = pbVar1 + -1;
      }
      return param_2 + (-1 - ((int)param_2 - (int)pbVar1 & 1U));
    }
    return param_2 + -2;
  }
  return param_2 + -1;
}


