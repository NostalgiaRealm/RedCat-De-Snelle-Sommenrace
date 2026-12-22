
/* ==== FUN_0047a7d0 @ 0047a7d0 ==== 
 * signature: undefined4 __cdecl FUN_0047a7d0(int param_1, uint param_2)
 * body: 0047a7d0-0047a82b
 */

undefined4 __cdecl FUN_0047a7d0(int param_1,uint param_2)

{
  if ((param_2 == 0x7ff00000) && (param_1 == 0)) {
    return 1;
  }
  if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    return 3;
  }
  if (((param_2._2_2_ & 0x7ff8) == 0x7ff0) && (((param_2 & 0x7ffff) != 0 || (param_1 != 0)))) {
    return 4;
  }
  return 0;
}


