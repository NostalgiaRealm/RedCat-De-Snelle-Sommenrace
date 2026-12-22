
/* ==== FUN_00434500 @ 00434500 ==== 
 * signature: undefined __cdecl FUN_00434500(int param_1)
 * body: 00434500-00434545
 */

void __cdecl FUN_00434500(int param_1)

{
  if (*(int *)(param_1 + 0x10) != -1) {
    FUN_0044c030(&DAT_004d5c98,*(int *)(*(int *)(param_1 + 0x10) * 0xb0 + 0x14 + DAT_004de6c8));
    *(undefined4 *)(*(int *)(param_1 + 0x10) * 0xb0 + 0x34 + DAT_004de6c8) = 0;
  }
  return;
}


