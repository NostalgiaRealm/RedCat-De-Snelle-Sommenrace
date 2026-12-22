
/* ==== FUN_0040a02a @ 0040a02a ==== 
 * signature: undefined __cdecl FUN_0040a02a(int param_1)
 * body: 0040a02a-0040a0fb
 */

void __cdecl FUN_0040a02a(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  for (uVar8 = 0; (int)uVar8 < 6; uVar8 = uVar8 + 1) {
    uVar7 = 2;
    piVar1 = (int *)FUN_0040a300(uVar8);
    iVar6 = *piVar1;
    puVar2 = (undefined4 *)FUN_0040a2f0(uVar8);
    uVar5 = *puVar2;
    iVar3 = FUN_0040a434(*(int *)(&DAT_00455924 + uVar8 * 0x10));
    iVar3 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ke_00455a74,0x15c,0xa0,iVar3);
    FUN_00427340(param_1,iVar3,uVar5,iVar6,uVar7,uVar8);
    FUN_004027d0(0x45233c,0xfffffffe,0);
    pbVar4 = (byte *)FUN_0040a2d0(uVar8);
    piVar1 = (int *)FUN_0040a300(uVar8);
    FUN_004257c0(param_1,0x127,*piVar1,pbVar4);
    FUN_004027d0(0x452214,0,0);
  }
  return;
}


