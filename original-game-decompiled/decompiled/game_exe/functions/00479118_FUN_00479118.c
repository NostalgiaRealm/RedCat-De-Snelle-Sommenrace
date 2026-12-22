
/* ==== FUN_00479118 @ 00479118 ==== 
 * signature: undefined4 __stdcall FUN_00479118(undefined4 param_1, uint param_2)
 * body: 00479118-0047913e
 */

undefined4 FUN_00479118(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_00478fb9();
    return in_EAX;
  }
  FUN_00478fb9();
  return in_EAX;
}


