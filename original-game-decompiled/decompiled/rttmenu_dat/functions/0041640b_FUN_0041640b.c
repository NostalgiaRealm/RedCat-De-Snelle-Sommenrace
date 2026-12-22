
/* ==== FUN_0041640b @ 0041640b ==== 
 * signature: undefined4 __stdcall FUN_0041640b(void)
 * body: 0041640b-004164b4
 */

undefined4 FUN_0041640b(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *extraout_var;
  undefined4 *puVar3;
  
  FUN_00426fa0(0,1,0,0,0x280,0x1e0,0,0,0x280,0x1e0,0);
  puVar3 = extraout_var;
  FUN_00426a20(1);
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ta_0045ed58,0xf0,puVar3[10],
                       puVar3[puVar3[7] * 0x43 + 0xc]);
  FUN_00427340(1,iVar1,puVar3[1],puVar3[2],2,(uint)puVar3);
  (**(code **)*puVar3)();
  FUN_00426ab0(1);
  uVar2 = FUN_00423d90();
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


