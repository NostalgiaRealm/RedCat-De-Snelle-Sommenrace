
/* ==== FUN_00466380 @ 00466380 ==== 
 * signature: undefined __cdecl FUN_00466380(int param_1)
 * body: 00466380-004663ce
 */

void __cdecl FUN_00466380(int param_1)

{
  if (DAT_0050b038 != param_1) {
    DAT_0050b038 = param_1;
    if (param_1 != 0) {
      DAT_0050b034 = 1;
      DAT_0050b02c = *(undefined4 *)(param_1 + 0x8c);
      DAT_0050b030 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_0050b034 = 0;
    DAT_0050b02c = 0;
    DAT_0050b030 = 0;
  }
  return;
}


