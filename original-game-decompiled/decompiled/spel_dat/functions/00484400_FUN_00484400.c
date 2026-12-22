
/* ==== FUN_00484400 @ 00484400 ==== 
 * signature: undefined __cdecl FUN_00484400(int * param_1, undefined4 param_2)
 * body: 00484400-0048445d
 */

void __cdecl FUN_00484400(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  local_64[0] = 100;
  local_14 = param_2;
  FUN_004840d0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____clear_surface_blt_error_004c58b4);
  }
  return;
}


