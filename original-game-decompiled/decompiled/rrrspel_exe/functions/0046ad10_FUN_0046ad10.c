
/* ==== FUN_0046ad10 @ 0046ad10 ==== 
 * signature: undefined __cdecl FUN_0046ad10(int param_1)
 * body: 0046ad10-0046ad5e
 */

void __cdecl FUN_0046ad10(int param_1)

{
  if (DAT_005129b0 != param_1) {
    DAT_005129b0 = param_1;
    if (param_1 != 0) {
      DAT_005129ac = 1;
      DAT_005129a4 = *(undefined4 *)(param_1 + 0x8c);
      DAT_005129a8 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_005129ac = 0;
    DAT_005129a4 = 0;
    DAT_005129a8 = 0;
  }
  return;
}


