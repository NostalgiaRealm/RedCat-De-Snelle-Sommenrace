
/* ==== FUN_00450f05 @ 00450f05 ==== 
 * signature: undefined __cdecl FUN_00450f05(undefined4 * param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00450f05-00450f42
 */

void __cdecl
FUN_00450f05(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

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


