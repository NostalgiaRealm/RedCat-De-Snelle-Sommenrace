
/* ==== FUN_0049a208 @ 0049a208 ==== 
 * signature: undefined4 __stdcall FUN_0049a208(undefined4 param_1, uint param_2)
 * body: 0049a208-0049a22e
 */

undefined4 FUN_0049a208(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0049a196();
    return in_EAX;
  }
  FUN_0049a196();
  return in_EAX;
}


