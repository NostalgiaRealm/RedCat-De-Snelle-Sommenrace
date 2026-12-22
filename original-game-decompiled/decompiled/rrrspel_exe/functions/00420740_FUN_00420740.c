
/* ==== FUN_00420740 @ 00420740 ==== 
 * signature: uint __cdecl FUN_00420740(int param_1)
 * body: 00420740-004207eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00420740(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_0048fb80 != -1) {
    DAT_0048fb84 = DAT_0048fb80;
    _DAT_004ab218 = GetTickCount();
    DAT_0048fb80 = -1;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004ab218;
  if ((uVar2 < 0x7d1) && (DAT_0048fb84 != -1)) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      iVar3 = FUN_00432330(DAT_0048fb84);
      pcVar4 = &DAT_004de044 + iVar3 * 0x100;
      iVar6 = 1;
      iVar3 = FUN_0041e470(DAT_004ab1e0);
      iVar5 = FUN_0041e440(10);
      uVar2 = FUN_00421f70(param_1,0x4c,
                           (int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar5) * 0x94),iVar6,
                           pcVar4);
    }
  }
  return uVar2;
}


