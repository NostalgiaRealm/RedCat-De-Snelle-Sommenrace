
/* ==== FUN_004726b0 @ 004726b0 ==== 
 * signature: undefined __cdecl FUN_004726b0(undefined1 * param_1, undefined1 * param_2, int param_3)
 * body: 004726b0-004726db
 */

void __cdecl FUN_004726b0(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  
  if (param_1 != param_2) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *param_1;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


