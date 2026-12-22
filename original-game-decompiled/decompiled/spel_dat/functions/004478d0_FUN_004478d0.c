
/* ==== FUN_004478d0 @ 004478d0 ==== 
 * signature: undefined4 __fastcall FUN_004478d0(int param_1)
 * body: 004478d0-004478ff
 */

undefined4 __fastcall FUN_004478d0(int param_1)

{
  if (*(int *)(param_1 + 0x60) == 0) {
    return 0;
  }
  return **(undefined4 **)(param_1 + 0x40);
}


