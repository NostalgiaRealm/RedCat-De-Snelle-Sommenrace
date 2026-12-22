
/* ==== FUN_00420e60 @ 00420e60 ==== 
 * signature: uint __cdecl FUN_00420e60(undefined4 param_1)
 * body: 00420e60-00420fe0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00420e60(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  byte *unaff_EDI;
  byte *pbVar5;
  int iVar6;
  char *pcVar7;
  
  uVar4 = DAT_0050021a;
  if (2 < (int)DAT_0050021a) {
    FUN_004228b0(param_1,0x49,0,0,0,0,(int)unaff_EDI);
    pcVar7 = s_CHECKPOINT_004add88;
    iVar6 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(10);
    FUN_00422770(param_1,0x4a,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar6,
                 (int)pcVar7,unaff_EDI);
    iVar1 = FUN_00427b70(0xb);
    pbVar5 = (byte *)(iVar1 / 60000);
    pcVar7 = s__02d__02d__d_004add94;
    iVar6 = 1;
    iVar1 = FUN_0041f3c0(DAT_004cdca0);
    iVar2 = FUN_0041f390(0xb);
    FUN_00422770(param_1,0x4b,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,iVar6,
                 (int)pcVar7,pbVar5);
    if (DAT_00500aa8 != 0) {
      _DAT_004cdcd8 = GetTickCount();
      DAT_00500aa8 = 0;
    }
    DVar3 = GetTickCount();
    uVar4 = DVar3 - _DAT_004cdcd8;
    if (uVar4 < 0x7d1) {
      DVar3 = GetTickCount();
      uVar4 = DVar3 * 0x51eb851f;
      if ((DVar3 / 100 & 1) != 0) {
        pcVar7 = s_EXTRA_TIJD_004adda4;
        iVar6 = 1;
        iVar1 = FUN_0041f3c0(DAT_004cdca0);
        iVar2 = FUN_0041f390(10);
        uVar4 = FUN_00422770(param_1,0x4c,s_lo_fnt3_fnt_004ac058 + (iVar1 * 0x17 + iVar2) * 0x94,
                             iVar6,(int)pcVar7,unaff_EDI);
      }
    }
  }
  return uVar4;
}


