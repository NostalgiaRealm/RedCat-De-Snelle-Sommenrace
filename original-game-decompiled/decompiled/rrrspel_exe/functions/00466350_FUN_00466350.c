
/* ==== FUN_00466350 @ 00466350 ==== 
 * signature: undefined __cdecl FUN_00466350(int * param_1, undefined4 param_2)
 * body: 00466350-00466392
 */

void __cdecl FUN_00466350(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004663a0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_unlock_surfac_004a1aa4);
  }
  return;
}


