
/* ==== FUN_0047dacc @ 0047dacc ==== 
 * signature: undefined4 __stdcall FUN_0047dacc(uint param_1)
 * body: 0047dacc-0047daf2
 */

undefined4 FUN_0047dacc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0047d9b9();
    return in_EAX;
  }
  FUN_0047d9b9();
  return in_EAX;
}


