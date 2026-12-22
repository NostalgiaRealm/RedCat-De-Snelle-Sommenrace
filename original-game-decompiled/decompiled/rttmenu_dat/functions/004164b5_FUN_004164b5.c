
/* ==== FUN_004164b5 @ 004164b5 ==== 
 * signature: undefined4 __fastcall FUN_004164b5(undefined4 * param_1)
 * body: 004164b5-00416553
 */

undefined4 __fastcall FUN_004164b5(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ta_0045ed88,0x112,param_1[10],
                       param_1[param_1[7] * 0x43 + 0xc]);
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
  FUN_00426a20(1);
  FUN_00427340(1,iVar1,param_1[1],param_1[2],2,(uint)param_1);
  (**(code **)*param_1)();
  FUN_00426ab0(1);
  uVar2 = FUN_00423d90();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


