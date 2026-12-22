
/* ==== FUN_00488ca0 @ 00488ca0 ==== 
 * signature: undefined __cdecl FUN_00488ca0(int param_1)
 * body: 00488ca0-00488cee
 */

void __cdecl FUN_00488ca0(int param_1)

{
  if (DAT_005360c8 != param_1) {
    DAT_005360c8 = param_1;
    if (param_1 != 0) {
      DAT_005360c4 = 1;
      DAT_005360bc = *(undefined4 *)(param_1 + 0x8c);
      DAT_005360c0 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_005360c4 = 0;
    DAT_005360bc = 0;
    DAT_005360c0 = 0;
  }
  return;
}


