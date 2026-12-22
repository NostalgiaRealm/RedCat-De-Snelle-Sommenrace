
/* ==== FUN_00409caa @ 00409caa ==== 
 * signature: undefined __cdecl FUN_00409caa(int param_1, undefined4 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 00409caa-00409d6f
 */

void __cdecl
FUN_00409caa(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_00409b84();
  for (uVar6 = 0; (int)uVar6 < 6; uVar6 = uVar6 + 1) {
    uVar5 = 2;
    iVar3 = param_4 + param_5 * uVar6;
    uVar4 = param_2;
    iVar1 = FUN_0040a434(*(int *)(&DAT_00455924 + uVar6 * 0x10));
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Ke_00455998,0x14a,param_6,iVar1);
    FUN_00427340(param_1,iVar1,uVar4,iVar3,uVar5,uVar6);
    FUN_004027d0(0x45233c,0xfffffffe,0);
    pbVar2 = (byte *)FUN_0040a2d0(uVar6);
    FUN_004257c0(param_1,param_3,param_4 + param_5 * uVar6,pbVar2);
    FUN_004027d0(0x452214,0,0);
  }
  return;
}


