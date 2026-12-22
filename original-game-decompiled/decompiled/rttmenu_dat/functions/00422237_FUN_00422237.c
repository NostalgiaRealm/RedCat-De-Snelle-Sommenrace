
/* ==== FUN_00422237 @ 00422237 ==== 
 * signature: undefined1 * __fastcall FUN_00422237(undefined1 * param_1)
 * body: 00422237-004222c3
 */

undefined1 * __fastcall FUN_00422237(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  param_1[0x11] = 0;
  param_1[0x12] = 1;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}


