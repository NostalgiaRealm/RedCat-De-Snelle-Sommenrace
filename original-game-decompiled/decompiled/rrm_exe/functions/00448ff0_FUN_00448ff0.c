
/* ==== FUN_00448ff0 @ 00448ff0 ==== 
 * signature: undefined __stdcall FUN_00448ff0(undefined1 * param_1, int param_2, undefined1 * param_3)
 * body: 00448ff0-00449018
 */

void FUN_00448ff0(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00449500(param_1,param_3);
    param_1 = param_1 + 0x14;
  }
  return;
}


