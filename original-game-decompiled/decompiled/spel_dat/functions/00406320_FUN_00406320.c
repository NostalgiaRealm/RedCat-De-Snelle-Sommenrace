
/* ==== FUN_00406320 @ 00406320 ==== 
 * signature: undefined __cdecl FUN_00406320(int param_1, int param_2)
 * body: 00406320-0040635a
 */

void __cdecl FUN_00406320(int param_1,int param_2)

{
  if (((0xd < param_2) && (param_2 < 0x10)) &&
     (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0)) {
    *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 9;
  }
  return;
}


