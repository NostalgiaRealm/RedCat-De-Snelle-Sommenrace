
/* ==== FUN_0046abd0 @ 0046abd0 ==== 
 * signature: bool __cdecl FUN_0046abd0(int * param_1)
 * body: 0046abd0-0046accb
 */

bool __cdecl FUN_0046abd0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_retaddr;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 auStack_74 [8];
  undefined4 local_6c;
  undefined4 local_68;
  
  local_d8 = 0x6c;
  local_6c = 0x6c;
  local_d4 = 6;
  local_68 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_d8);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____DDError__blt_surf_2_sur_004a2ac4);
  }
  iVar1 = *unaff_retaddr;
  iVar2 = (**(code **)(iVar1 + 0x58))(unaff_retaddr,auStack_74);
  if (iVar2 != 0) {
    FUN_00465df0(iVar2);
    FUN_00465b80(s__s__d____DDError__blt_surf_2_sur_004a2a7c);
  }
  uStack_ec = uStack_e0;
  uStack_f0 = uStack_dc;
  uStack_f8 = 0;
  uStack_f4 = 0;
  iVar1 = (**(code **)(iVar1 + 0x14))(unaff_retaddr,&stack0xfffffef8,param_1,&uStack_f8,0x1000000,0)
  ;
  return iVar1 == 0;
}


