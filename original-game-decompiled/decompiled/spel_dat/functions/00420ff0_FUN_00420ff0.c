
/* ==== FUN_00420ff0 @ 00420ff0 ==== 
 * signature: uint __cdecl FUN_00420ff0(undefined4 param_1)
 * body: 00420ff0-0042110b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00420ff0(undefined4 param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  
  if (DAT_00500aa8 != 0) {
    _DAT_004cdcdc = GetTickCount();
    DAT_00500aa8 = 0;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004cdcdc;
  if (uVar2 < 0x7d1) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      uVar2 = (int)DAT_00500aa0 >> 0x1f;
      if ((int)DAT_00500aa0 < 0) {
        iVar4 = (DAT_00500aa0 ^ uVar2) - uVar2;
        pcVar6 = s___02d__d_004addb0;
      }
      else {
        iVar4 = (DAT_00500aa0 ^ uVar2) - uVar2;
        pcVar6 = s___02d__d_004addbc;
      }
      pbVar7 = (byte *)((iVar4 / 1000) % 0x3c);
      iVar5 = 1;
      iVar4 = FUN_0041f3c0(DAT_004cdca0);
      iVar3 = FUN_0041f390(0xf);
      uVar2 = FUN_00422770(param_1,0x4d,s_lo_fnt3_fnt_004ac058 + (iVar4 * 0x17 + iVar3) * 0x94,iVar5
                           ,(int)pcVar6,pbVar7);
    }
  }
  return uVar2;
}


