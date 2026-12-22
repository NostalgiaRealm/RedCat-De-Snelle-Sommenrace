
/* ==== FUN_00420cb0 @ 00420cb0 ==== 
 * signature: undefined __cdecl FUN_00420cb0(undefined4 param_1)
 * body: 00420cb0-00420e0e
 */

void __cdecl FUN_00420cb0(undefined4 param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  byte *pbVar4;
  byte *unaff_EDI;
  int iVar5;
  
  if (1 < DAT_0050021a) {
    FUN_004228b0(param_1,0x34,0,0,0,0,(int)unaff_EDI);
    iVar1 = FUN_0043b090(0x35);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar5 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(10);
    FUN_00422770(param_1,0x35,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar5,
                 (int)puVar2,unaff_EDI);
    iVar1 = FUN_0043b090(0x36);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar5 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(10);
    FUN_00422770(param_1,0x37,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar5,
                 (int)puVar2,unaff_EDI);
    iVar1 = FUN_0043b090(0x37);
    puVar2 = &DAT_00500c5c + iVar1 * 0x100;
    iVar5 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(10);
    FUN_00422770(param_1,7,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar5,(int)puVar2,
                 unaff_EDI);
    pbVar4 = (byte *)((DAT_005005bc ^ (int)DAT_005005bc >> 0x1f) - ((int)DAT_005005bc >> 0x1f));
    puVar2 = &DAT_004add80;
    iVar5 = 0;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar3 = FUN_0041f390(0);
    FUN_00422770(param_1,0x38,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar3) * 0x94,iVar5,
                 (int)puVar2,pbVar4);
    FUN_00421380(param_1);
    FUN_00421280(param_1);
  }
  return;
}


