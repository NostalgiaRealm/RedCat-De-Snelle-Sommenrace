
/* ==== FUN_00420450 @ 00420450 ==== 
 * signature: uint __cdecl FUN_00420450(int param_1)
 * body: 00420450-004205d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00420450(int param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar4 = DAT_004dcf98;
  if (2 < (int)DAT_004dcf98) {
    FUN_004220a0(param_1,0x49,0,0,0,0);
    pcVar6 = s_CHECKPOINT_0048fc80;
    iVar5 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar2 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x4a,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                 pcVar6);
    FUN_004275a0(0xb);
    pcVar6 = s__02d__02d__d_0048fc8c;
    iVar5 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar2 = FUN_0041e440(0xb);
    FUN_00421f70(param_1,0x4b,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                 pcVar6);
    if (DAT_004dde90 != 0) {
      _DAT_004ab210 = GetTickCount();
      DAT_004dde90 = 0;
    }
    DVar3 = GetTickCount();
    uVar4 = DVar3 - _DAT_004ab210;
    if (uVar4 < 0x7d1) {
      DVar3 = GetTickCount();
      uVar4 = DVar3 * 0x51eb851f;
      if ((DVar3 / 100 & 1) != 0) {
        pcVar6 = s_EXTRA_TIJD_0048fc9c;
        iVar5 = 1;
        iVar1 = FUN_0041e470(DAT_004ab1e0);
        iVar2 = FUN_0041e440(10);
        uVar4 = FUN_00421f70(param_1,0x4c,
                             (int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                             pcVar6);
      }
    }
  }
  return uVar4;
}


