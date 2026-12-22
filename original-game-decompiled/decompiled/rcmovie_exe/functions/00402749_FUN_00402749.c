
/* ==== FUN_00402749 @ 00402749 ==== 
 * signature: undefined __cdecl FUN_00402749(int * param_1, undefined4 param_2)
 * body: 00402749-0040279c
 */

void __cdecl FUN_00402749(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00402812(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_unlock_surfac_0042d098);
  }
  return;
}


