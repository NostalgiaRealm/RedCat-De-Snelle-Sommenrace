
/* ==== FUN_0046cec0 @ 0046cec0 ==== 
 * signature: undefined4 __cdecl FUN_0046cec0(int param_1)
 * body: 0046cec0-0046cef0
 */

undefined4 __cdecl FUN_0046cec0(int param_1)

{
  if ((param_1 < 0) || (0x11 < param_1)) {
    FUN_00465b80(s__s__d____illegal_mode_index__und_004a33d0);
  }
  return *(undefined4 *)(&DAT_004a0ff0 + param_1 * 0x14);
}


