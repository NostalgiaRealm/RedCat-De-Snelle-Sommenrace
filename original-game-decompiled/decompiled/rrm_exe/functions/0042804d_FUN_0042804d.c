
/* ==== FUN_0042804d @ 0042804d ==== 
 * signature: undefined __cdecl FUN_0042804d(int * param_1, undefined4 param_2)
 * body: 0042804d-004280bd
 */

void __cdecl FUN_0042804d(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_6c [20];
  undefined4 local_1c;
  undefined4 local_8;
  
  local_8 = 0x1000400;
  local_6c[0] = 100;
  local_1c = param_2;
  FUN_00427602(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,0,0,0,local_8,local_6c);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____clear_surface_blt_error_00469bf0);
  }
  return;
}


