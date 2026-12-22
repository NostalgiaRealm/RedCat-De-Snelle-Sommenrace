
/* ==== FUN_0043c4b0 @ 0043c4b0 ==== 
 * signature: undefined __cdecl FUN_0043c4b0(int param_1)
 * body: 0043c4b0-0043c68b
 */

void __cdecl FUN_0043c4b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_C_HELI_004b7168);
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,0,0,0,0,unaff_EDI);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_00479e00(&DAT_00508a70,s_C_LBLADE_004b7170);
  FUN_00467750(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,unaff_EDI);
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar4 = 0x3cd4fdf4;
  uVar3 = 0;
  uVar5 = 0x40e1eb85;
  uVar6 = 0xc29b2b02;
  iVar2 = FUN_00479e00(&DAT_00508a70,s_C_SBLADE_004b717c);
  FUN_00467750(iVar1,iVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9,unaff_EDI);
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar1 * 0xc4) = 0;
  FUN_00436860(iVar1,&DAT_004b7188);
  if ((param_1 < 0) || (DAT_00508a20 <= param_1)) {
    FUN_00483730((byte *)s__s___d__Path_does_not_exist__Pat_004b71c0);
  }
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


