
/* ==== FUN_00461ca0 @ 00461ca0 ==== 
 * signature: undefined __cdecl FUN_00461ca0(int * param_1, undefined4 param_2)
 * body: 00461ca0-00461d00
 */

void __cdecl FUN_00461ca0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = param_2;
  FUN_00461a10(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____clear_surface_blt_error_0049a444);
  }
  return;
}


