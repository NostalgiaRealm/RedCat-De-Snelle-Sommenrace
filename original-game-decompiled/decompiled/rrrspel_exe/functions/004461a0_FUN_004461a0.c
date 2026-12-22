
/* ==== FUN_004461a0 @ 004461a0 ==== 
 * signature: undefined __cdecl FUN_004461a0(int param_1, undefined4 param_2)
 * body: 004461a0-004461cb
 */

void __cdecl FUN_004461a0(int param_1,undefined4 param_2)

{
  if ((param_1 < 0) || (0x100 < param_1)) {
    FUN_00465b80(s_trying_to_set_an_illegal_trigger_0049b59c);
  }
  (&DAT_004e7078)[param_1] = param_2;
  return;
}


