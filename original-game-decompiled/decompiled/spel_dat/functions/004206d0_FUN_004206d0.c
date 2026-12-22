
/* ==== FUN_004206d0 @ 004206d0 ==== 
 * signature: undefined __cdecl FUN_004206d0(undefined4 param_1)
 * body: 004206d0-00420ca0
 */

void __cdecl FUN_004206d0(undefined4 param_1)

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
    FUN_004228b0(param_1,0x33,0,0,0,0,(int)unaff_EDI);
    iVar1 = FUN_00427b70(3);
    iVar2 = FUN_0043b090(0x21);
    puVar3 = &DAT_00500c5c + iVar2 * 0x100;
    iVar7 = 0;
    iVar2 = FUN_0041f3c0(DAT_004cdca0);
    iVar4 = FUN_0041f390(10);
    FUN_00422770(param_1,0x26,s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar4) * 0x94,iVar7,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar6 = s__02d__02d__d_004add20;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x27,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)pcVar6,pbVar5);
    iVar1 = FUN_0043b090(0x22);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x28,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    iVar1 = FUN_00427b70(0);
    iVar2 = FUN_0043b090(0x23);
    puVar3 = &DAT_00500c5c + iVar2 * 0x100;
    iVar7 = 0;
    iVar2 = FUN_0041f3c0(DAT_004cdca0);
    iVar4 = FUN_0041f390(0xd);
    FUN_00422770(param_1,0x29,s_lo_fnt3_fnt_004ac058 + (iVar2 * 0x17 + iVar4) * 0x94,iVar7,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar6 = s__02d__02d__d_004add30;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xc);
    FUN_00422770(param_1,0x2a,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)pcVar6,pbVar5);
    iVar1 = FUN_0043b090(0x24);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xd);
    FUN_00422770(param_1,0x2b,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    if (DAT_005001e2 == 0xfffffff) {
      pcVar6 = s_________004add40;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xc);
      FUN_00422770(param_1,0x2c,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_005001e2 / 60000);
      pcVar6 = s__02d__02d__d_004add48;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xc);
      FUN_00422770(param_1,0x2c,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,pbVar5);
    }
    iVar1 = FUN_0043b090(0x25);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xd);
    FUN_00422770(param_1,0x2d,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    if (DAT_005001ee == 0) {
      pcVar6 = s_________004add58;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xc);
      FUN_00422770(param_1,0x2e,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,unaff_EDI);
    }
    else {
      pbVar5 = (byte *)(DAT_005001ea / 60000);
      pcVar6 = s__02d__02d__d_004add60;
      iVar4 = 0;
      iVar1 = FUN_0041f3c0(DAT_004cdca0);
      iVar2 = FUN_0041f390(0xc);
      FUN_00422770(param_1,0x2e,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                   (int)pcVar6,pbVar5);
    }
    iVar1 = FUN_0043b090(0x26);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x2f,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(DAT_005005e8 + 1);
    puVar3 = &DAT_004add70;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x30,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,pbVar5);
    iVar1 = FUN_0043b090(0x27);
    puVar3 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x31,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)puVar3,unaff_EDI);
    pbVar5 = (byte *)(DAT_005001ee + 1);
    pcVar6 = s__d__d_004add78;
    iVar4 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x32,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar4,
                 (int)pcVar6,pbVar5);
  }
  return;
}


