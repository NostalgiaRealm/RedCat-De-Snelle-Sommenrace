
/* ==== FUN_004556d5 @ 004556d5 ==== 
 * signature: undefined __cdecl FUN_004556d5(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004556d5-00455712
 */

void __cdecl
FUN_004556d5(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = *param_2;
  *param_1 = *param_3;
  *param_2 = *param_4;
  *param_3 = uVar1;
  *param_4 = uVar2;
  return;
}


