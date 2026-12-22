
/* ==== FUN_00424570 @ 00424570 ==== 
 * signature: undefined __cdecl FUN_00424570(int * param_1, undefined4 param_2)
 * body: 00424570-004245af
 */

void __cdecl FUN_00424570(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004245b0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_unlock_surfac_00464764);
  }
  return;
}


