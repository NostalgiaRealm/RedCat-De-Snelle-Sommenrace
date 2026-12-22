
/* ==== FUN_0047db18 @ 0047db18 ==== 
 * signature: undefined4 __stdcall FUN_0047db18(undefined4 param_1, uint param_2)
 * body: 0047db18-0047db3e
 */

undefined4 FUN_0047db18(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047d9b9();
    return in_EAX;
  }
  FUN_0047d9b9();
  return in_EAX;
}


