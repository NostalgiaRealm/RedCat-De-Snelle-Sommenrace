
/* ==== FUN_00420520 @ 00420520 ==== 
 * signature: int __stdcall FUN_00420520(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 00420520-0042055d
 */

int FUN_00420520(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_004205c0(param_3,param_1);
    param_3 = param_3 + 0x10;
  }
  return param_3;
}


