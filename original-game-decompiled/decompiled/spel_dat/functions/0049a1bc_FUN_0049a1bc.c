
/* ==== FUN_0049a1bc @ 0049a1bc ==== 
 * signature: undefined4 __stdcall FUN_0049a1bc(uint param_1)
 * body: 0049a1bc-0049a1e2
 */

undefined4 FUN_0049a1bc(uint param_1)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_1 & 0x7f800000) == 0x7f800000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_0049a196();
    return in_EAX;
  }
  FUN_0049a196();
  return in_EAX;
}


