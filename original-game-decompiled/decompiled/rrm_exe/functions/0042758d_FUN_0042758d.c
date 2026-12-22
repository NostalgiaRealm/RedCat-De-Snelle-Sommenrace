
/* ==== FUN_0042758d @ 0042758d ==== 
 * signature: undefined __cdecl FUN_0042758d(int * param_1, undefined4 param_2)
 * body: 0042758d-004275e0
 */

void __cdecl FUN_0042758d(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004275e1(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_unlock_surfac_00469730);
  }
  return;
}


