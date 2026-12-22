
/* ==== FUN_0040279d @ 0040279d ==== 
 * signature: undefined __cdecl FUN_0040279d(int * param_1, undefined4 param_2)
 * body: 0040279d-004027f0
 */

void __cdecl FUN_0040279d(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004027f1(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d0d0);
  }
  return;
}


