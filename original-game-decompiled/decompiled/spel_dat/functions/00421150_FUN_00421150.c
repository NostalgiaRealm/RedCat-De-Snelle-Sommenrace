
/* ==== FUN_00421150 @ 00421150 ==== 
 * signature: uint __cdecl FUN_00421150(undefined4 param_1)
 * body: 00421150-004211f9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00421150(undefined4 param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  byte *unaff_ESI;
  int iVar6;
  
  if (DAT_004adc88 != -1) {
    DAT_004adc8c = DAT_004adc88;
    _DAT_004cdce0 = GetTickCount();
    DAT_004adc88 = -1;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004cdce0;
  if ((uVar2 < 0x7d1) && (DAT_004adc8c != -1)) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      iVar3 = FUN_0043b090(DAT_004adc8c);
      puVar4 = &DAT_00500c5c + iVar3 * 0x100;
      iVar6 = 1;
      iVar3 = FUN_0041f3c0(DAT_004cdca0);
      iVar5 = FUN_0041f390(10);
      uVar2 = FUN_00422770(param_1,0x4c,s_lo_fnt3_fnt_004ac058 + (iVar3 * 0x17 + iVar5) * 0x94,iVar6
                           ,(int)puVar4,unaff_ESI);
    }
  }
  return uVar2;
}


