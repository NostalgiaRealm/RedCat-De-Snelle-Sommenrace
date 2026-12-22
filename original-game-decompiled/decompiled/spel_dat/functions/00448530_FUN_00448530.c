
/* ==== FUN_00448530 @ 00448530 ==== 
 * signature: undefined __fastcall FUN_00448530(undefined4 * param_1)
 * body: 00448530-0044853a
 */

void __fastcall FUN_00448530(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = param_1[1];
  param_1[1] = uVar1;
  return;
}


