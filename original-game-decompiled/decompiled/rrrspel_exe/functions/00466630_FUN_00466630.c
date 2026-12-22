
/* ==== FUN_00466630 @ 00466630 ==== 
 * signature: undefined __cdecl FUN_00466630(int * param_1, undefined4 param_2)
 * body: 00466630-00466690
 */

void __cdecl FUN_00466630(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = param_2;
  FUN_004663a0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____clear_surface_blt_error_004a1afc);
  }
  return;
}


