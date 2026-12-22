
/* ==== FUN_00440300 @ 00440300 ==== 
 * signature: undefined __cdecl FUN_00440300(int param_1)
 * body: 00440300-00440322
 */

void __cdecl FUN_00440300(int param_1)

{
  if (*(int *)(param_1 + 0x10) != -1) {
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)(param_1 + 0x10) * 0xc4) = 0;
  }
  return;
}


