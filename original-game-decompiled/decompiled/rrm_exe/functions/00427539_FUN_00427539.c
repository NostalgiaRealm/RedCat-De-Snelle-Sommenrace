
/* ==== FUN_00427539 @ 00427539 ==== 
 * signature: undefined __cdecl FUN_00427539(int * param_1, undefined4 param_2)
 * body: 00427539-0042758c
 */

void __cdecl FUN_00427539(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_unlock_surfac_004696f8);
  }
  return;
}


