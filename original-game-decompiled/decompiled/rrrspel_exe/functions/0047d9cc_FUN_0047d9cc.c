
/* ==== FUN_0047d9cc @ 0047d9cc ==== 
 * signature: undefined4 __stdcall FUN_0047d9cc(uint param_1)
 * body: 0047d9cc-0047d9f2
 */

undefined4 FUN_0047d9cc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047d9a6();
    return in_EAX;
  }
  FUN_0047d9a6();
  return in_EAX;
}


