
/* ==== FUN_0040365e @ 0040365e ==== 
 * signature: byte * __cdecl FUN_0040365e(byte * param_1, byte * param_2)
 * body: 0040365e-004036a5
 */

byte * __cdecl FUN_0040365e(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if (param_2 <= param_1) {
    return (byte *)0x0;
  }
  if (DAT_00408e2c != 0) {
    pbVar1 = param_2 + -1;
    if ((*(byte *)((int)&DAT_00408f40 + param_2[-1] + 1) & 4) != 0) {
      return param_2 + -2;
    }
    do {
      pbVar1 = pbVar1 + -1;
      if (pbVar1 < param_1) break;
    } while ((*(byte *)((int)&DAT_00408f40 + *pbVar1 + 1) & 4) != 0);
    param_2 = param_2 + -((int)param_2 - (int)pbVar1 & 1U);
  }
  return param_2 + -1;
}


