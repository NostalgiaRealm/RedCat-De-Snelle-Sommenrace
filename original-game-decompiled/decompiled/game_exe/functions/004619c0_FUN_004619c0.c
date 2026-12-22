
/* ==== FUN_004619c0 @ 004619c0 ==== 
 * signature: undefined __cdecl FUN_004619c0(int * param_1, undefined4 param_2)
 * body: 004619c0-00461a02
 */

void __cdecl FUN_004619c0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00461a10(param_1);
  iVar1 = (**(code **)(*param_1 + 0x80))(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_unlock_surfac_0049a3ec);
  }
  return;
}


