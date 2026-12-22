
/* ==== FUN_0049a308 @ 0049a308 ==== 
 * signature: undefined4 __stdcall FUN_0049a308(undefined4 param_1, uint param_2)
 * body: 0049a308-0049a32e
 */

undefined4 FUN_0049a308(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0049a1a9();
    return in_EAX;
  }
  FUN_0049a1a9();
  return in_EAX;
}


