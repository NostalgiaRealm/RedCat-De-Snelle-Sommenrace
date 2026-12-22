
/* ==== FUN_004329b0 @ 004329b0 ==== 
 * signature: undefined __cdecl FUN_004329b0(int param_1)
 * body: 004329b0-00432b95
 */

void __cdecl FUN_004329b0(int param_1)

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
  
  iVar1 = FUN_004544bc(&DAT_004de4c8,s_C_HELI_00490bb8);
  iVar1 = FUN_0043faf0(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  uVar7 = 0;
  uVar8 = 0;
  uVar3 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_004544bc(&DAT_004de4c8,s_C_LBLADE_00490bc0);
  FUN_00441bf0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar3 = 0;
  uVar4 = 0x3cd4fdf4;
  uVar5 = 0x40e1eb85;
  uVar6 = 0xc29b2b02;
  iVar2 = FUN_004544bc(&DAT_004de4c8,s_C_SBLADE_00490bcc);
  FUN_00441bf0(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
  FUN_0042e740(iVar1,&DAT_00490bd8);
  if ((param_1 < 0) || (DAT_004de4c0 <= param_1)) {
    FUN_004611f0(s__s___d__Path_does_not_exist__Pat_00490c10);
  }
  (&DAT_004da6fc)[param_1 * 0xd0] = iVar1;
  return;
}


