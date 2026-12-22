
/* ==== FUN_00433680 @ 00433680 ==== 
 * signature: undefined __cdecl FUN_00433680(int param_1)
 * body: 00433680-004336c5
 */

void __cdecl FUN_00433680(int param_1)

{
  if (*(int *)(param_1 + 0x10) != -1) {
    FUN_00450770(&DAT_004dd3d0,*(int *)(*(int *)(param_1 + 0x10) * 0xb0 + 0x14 + DAT_004e6030));
    *(undefined4 *)(*(int *)(param_1 + 0x10) * 0xb0 + 0x34 + DAT_004e6030) = 0;
  }
  return;
}


