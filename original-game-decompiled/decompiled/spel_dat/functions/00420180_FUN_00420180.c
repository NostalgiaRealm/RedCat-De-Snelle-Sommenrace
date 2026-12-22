
/* ==== FUN_00420180 @ 00420180 ==== 
 * signature: undefined __cdecl FUN_00420180(int param_1)
 * body: 00420180-004203c3
 */

void __cdecl FUN_00420180(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *unaff_EDI;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  
  FUN_004228b0(param_1,0x48,0,0,0,0,(int)unaff_EDI);
  iVar1 = FUN_0043b090(0x11);
  puVar2 = &DAT_00500c5c + iVar1 * 0x100;
  iVar10 = 0;
  iVar3 = FUN_0041f3c0(DAT_004cdca0);
  iVar4 = FUN_0041f390(0xe);
  iVar1 = param_1;
  FUN_00422770(param_1,0x3f,s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar4) * 0x94,iVar10,
               (int)puVar2,unaff_EDI);
  FUN_004228b0(param_1,0x40,DAT_005005e8,1,0,0,iVar1);
  pbVar9 = (byte *)(DAT_005005e4 / 60000);
  pcVar8 = s__02d__02d__d_004adcd0;
  iVar4 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x52,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)pcVar8
               ,pbVar9);
  pbVar5 = (byte *)FUN_00430260();
  pbVar6 = (byte *)FUN_004301c0();
  puVar2 = &DAT_004adce0;
  iVar4 = 0;
  pbVar7 = (byte *)(DAT_0050096c * 2000);
  pbVar9 = pbVar5;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x4e,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)puVar2
               ,pbVar9);
  puVar2 = &DAT_004adce4;
  iVar4 = 0;
  pbVar9 = pbVar6;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x4f,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)puVar2
               ,pbVar9);
  puVar2 = &DAT_004adce8;
  iVar4 = 0;
  pbVar9 = pbVar7;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x50,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)puVar2
               ,pbVar9);
  pbVar5 = pbVar7 + (int)pbVar6 + (int)pbVar5;
  puVar2 = &DAT_004adcec;
  iVar4 = 0;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(0xf);
  FUN_00422770(param_1,0x51,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)puVar2
               ,pbVar5);
  return;
}


