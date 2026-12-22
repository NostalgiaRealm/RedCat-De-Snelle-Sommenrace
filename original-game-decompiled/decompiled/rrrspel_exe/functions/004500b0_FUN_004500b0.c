
/* ==== FUN_004500b0 @ 004500b0 ==== 
 * signature: undefined __fastcall FUN_004500b0(int param_1)
 * body: 004500b0-004500d5
 */

void __fastcall FUN_004500b0(int param_1)

{
  FUN_0044ff30(param_1);
  if (*(undefined **)(param_1 + 0x10) != (undefined *)0x0) {
    FUN_004717a0(*(undefined **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0046fe40();
  return;
}


