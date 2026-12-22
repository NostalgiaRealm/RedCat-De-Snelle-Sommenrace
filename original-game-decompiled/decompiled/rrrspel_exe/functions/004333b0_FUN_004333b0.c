
/* ==== FUN_004333b0 @ 004333b0 ==== 
 * signature: undefined __cdecl FUN_004333b0(int param_1)
 * body: 004333b0-00433595
 */

void __cdecl FUN_004333b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_C_HELI_00497ca0);
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  uVar7 = 0;
  uVar8 = 0;
  uVar3 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_00458e50(&DAT_004e5e00,s_C_LBLADE_00497ca8);
  FUN_00445870(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar3 = 0;
  uVar4 = 0x3cd4fdf4;
  uVar5 = 0x40e1eb85;
  uVar6 = 0xc29b2b02;
  iVar2 = FUN_00458e50(&DAT_004e5e00,s_C_SBLADE_00497cb4);
  FUN_00445870(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004e6030) = 0;
  FUN_0042ef60(iVar1,&DAT_00497cc0);
  if ((param_1 < 0) || (DAT_004e5df8 <= param_1)) {
    FUN_00465b80(s__s___d__Path_does_not_exist__Pat_00497cf8);
  }
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


