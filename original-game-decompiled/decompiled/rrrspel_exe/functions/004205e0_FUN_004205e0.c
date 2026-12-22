
/* ==== FUN_004205e0 @ 004205e0 ==== 
 * signature: uint __cdecl FUN_004205e0(int param_1)
 * body: 004205e0-004206fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004205e0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  if (DAT_004dde90 != 0) {
    _DAT_004ab214 = GetTickCount();
    DAT_004dde90 = 0;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004ab214;
  if (uVar2 < 0x7d1) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      if (DAT_004dde88 < 0) {
        pcVar6 = s___02d__d_0048fca8;
      }
      else {
        pcVar6 = s___02d__d_0048fcb4;
      }
      iVar5 = 1;
      iVar3 = FUN_0041e470(DAT_004ab1e0);
      iVar4 = FUN_0041e440(0xf);
      uVar2 = FUN_00421f70(param_1,0x4d,
                           (int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar4) * 0x94),iVar5,
                           pcVar6);
    }
  }
  return uVar2;
}


