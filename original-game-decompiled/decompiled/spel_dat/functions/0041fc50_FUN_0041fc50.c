
/* ==== FUN_0041fc50 @ 0041fc50 ==== 
 * signature: undefined __cdecl FUN_0041fc50(undefined4 param_1)
 * body: 0041fc50-0041fe0e
 */

void __cdecl FUN_0041fc50(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  byte *unaff_EDI;
  int iVar4;
  
  if (DAT_005001ce == 1) {
    FUN_004228b0(param_1,0x22,0,1,0,0,(int)unaff_EDI);
    iVar1 = FUN_0043b090(0x18);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(10);
    FUN_00422770(param_1,0x23,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,
                 (int)puVar2,unaff_EDI);
    iVar1 = FUN_0043b090(0x19);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(6);
    FUN_00422770(param_1,0x24,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,
                 (int)puVar2,unaff_EDI);
    iVar1 = 0x1a;
  }
  else {
    if (DAT_005001ce != 2) {
      return;
    }
    FUN_004228b0(param_1,0x22,0,1,0,0,(int)unaff_EDI);
    iVar1 = FUN_0043b090(0x1b);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(10);
    FUN_00422770(param_1,0x23,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,
                 (int)puVar2,unaff_EDI);
    iVar1 = FUN_0043b090(0x1c);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(6);
    FUN_00422770(param_1,0x24,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,
                 (int)puVar2,unaff_EDI);
    iVar1 = 0x1d;
  }
  iVar1 = FUN_0043b090(iVar1);
  puVar2 = &DAT_00500c5c + iVar1 * 0x100;
  iVar4 = 1;
  iVar1 = FUN_0041f3c0(DAT_004cdca0);
  iVar3 = FUN_0041f390(6);
  FUN_00422770(param_1,0x25,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar4,(int)puVar2
               ,unaff_EDI);
  return;
}


