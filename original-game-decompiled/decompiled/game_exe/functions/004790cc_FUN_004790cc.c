
/* ==== FUN_004790cc @ 004790cc ==== 
 * signature: undefined4 __stdcall FUN_004790cc(uint param_1)
 * body: 004790cc-004790f2
 */

undefined4 FUN_004790cc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_00478fb9();
    return in_EAX;
  }
  FUN_00478fb9();
  return in_EAX;
}


