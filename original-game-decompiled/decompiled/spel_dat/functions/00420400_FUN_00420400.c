
/* ==== FUN_00420400 @ 00420400 ==== 
 * signature: undefined __cdecl FUN_00420400(undefined4 param_1)
 * body: 00420400-004206ce
 */

void __cdecl FUN_00420400(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  byte *unaff_EDI;
  char *pcVar6;
  int iVar7;
  
  if (2 < DAT_0050021a) {
    FUN_004228b0(param_1,0x39,0,0,0,0,(int)unaff_EDI);
    iVar1 = FUN_00427b70(3);
    iVar2 = FUN_0043b090(0x21);
    puVar3 = &DAT_00500c5c + iVar2 * 0x100;
    iVar7 = 0;
    iVar2 = FUN_0041f3c0(DAT_004cdca0);
    iVar4 = FUN_0041f390(10);
    FUN_00422770(param_1,0x26,s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar4) * 0x94,iVar7,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar6 = s__02d__02d__d_004adcf0;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x27,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)pcVar6,pbVar5);
    iVar1 = FUN_0043b090(0x34);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x3a,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    if (DAT_005001e6 == 0xfffffff) {
      pcVar6 = s_________004add00;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xb);
      FUN_00422770(param_1,0x3b,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_005001e6 / 60000);
      pcVar6 = s__02d__02d__d_004add08;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xb);
      FUN_00422770(param_1,0x3b,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,pbVar5);
    }
    iVar1 = FUN_0043b090(0x26);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x3c,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(DAT_005005e8 + 1);
    puVar3 = &DAT_004add18;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x3d,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,pbVar5);
  }
  return;
}


