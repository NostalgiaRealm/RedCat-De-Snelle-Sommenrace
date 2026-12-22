
/* ==== FUN_0041fe10 @ 0041fe10 ==== 
 * signature: undefined __cdecl FUN_0041fe10(int param_1)
 * body: 0041fe10-0042017b
 */

void __cdecl FUN_0041fe10(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *unaff_EDI;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  
  iVar1 = param_1;
  FUN_004228b0(param_1,0x3e,0,0,0,0,(int)unaff_EDI);
  FUN_004228b0(param_1,0x40,DAT_005005e8,1,0,0,iVar1);
  iVar1 = FUN_0043b090(0x11);
  puVar2 = &DAT_00500c5c + iVar1 * 0x100;
  iVar9 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xe);
  FUN_00422770(param_1,0x3f,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)puVar2
               ,unaff_EDI);
  pbVar8 = (byte *)(DAT_00500978 / 60000);
  pcVar7 = s__02d__02d__d_004adc90;
  iVar9 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x41,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)pcVar7
               ,pbVar8);
  pbVar8 = (byte *)(DAT_0050097c / 60000);
  pcVar7 = s__02d__02d__d_004adca0;
  iVar9 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x42,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)pcVar7
               ,pbVar8);
  pbVar8 = (byte *)(DAT_005005e4 / 60000);
  pcVar7 = s__02d__02d__d_004adcb0;
  iVar9 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x43,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)pcVar7
               ,pbVar8);
  pbVar4 = (byte *)FUN_00430260();
  pbVar5 = (byte *)FUN_004301c0();
  puVar2 = &DAT_004adcc0;
  iVar9 = 0;
  pbVar6 = (byte *)(DAT_0050096c * 2000);
  pbVar8 = pbVar4;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x44,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)puVar2
               ,pbVar8);
  puVar2 = &DAT_004adcc4;
  iVar9 = 0;
  pbVar8 = pbVar5;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x45,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)puVar2
               ,pbVar8);
  puVar2 = &DAT_004adcc8;
  iVar9 = 0;
  pbVar8 = pbVar6;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x46,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)puVar2
               ,pbVar8);
  pbVar4 = pbVar6 + (int)pbVar5 + (int)pbVar4;
  puVar2 = &DAT_004adccc;
  iVar9 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x47,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar9,(int)puVar2
               ,pbVar4);
  return;
}


