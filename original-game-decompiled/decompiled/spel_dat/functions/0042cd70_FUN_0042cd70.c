
/* ==== FUN_0042cd70 @ 0042cd70 ==== 
 * signature: undefined __cdecl FUN_0042cd70(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, uint param_6)
 * body: 0042cd70-0042ce32
 */

void __cdecl
FUN_0042cd70(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  uint local_14;
  
  local_74 = param_2;
  local_6c = param_4;
  local_68 = param_5;
  local_70 = param_3;
  local_64[0] = 100;
  if ((DAT_004c4d60 == 0x10) || (DAT_004c4d60 == 0x18)) {
    iVar1 = FUN_00483610();
    local_14 = param_6;
    if (iVar1 != 0) {
      local_14 = FUN_00487280(param_6,0x18);
    }
  }
  else {
    local_14 = param_6;
  }
  FUN_004840d0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_74,0,0,0x1000400,local_64);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____clear_surface_blt_error_004b31e0);
  }
  return;
}


