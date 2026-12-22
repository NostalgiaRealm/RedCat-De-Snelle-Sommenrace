
/* ==== FUN_00478fcc @ 00478fcc ==== 
 * signature: undefined4 __stdcall FUN_00478fcc(uint param_1)
 * body: 00478fcc-00478ff2
 */

undefined4 FUN_00478fcc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_00478fa6();
    return in_EAX;
  }
  FUN_00478fa6();
  return in_EAX;
}


