
/* ==== FUN_00420240 @ 00420240 ==== 
 * signature: uint __cdecl FUN_00420240(int param_1)
 * body: 00420240-004202eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_00420240(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  if (DAT_00488ab0 != -1) {
    DAT_00488ab4 = DAT_00488ab0;
    _DAT_004a3ae0 = GetTickCount();
    DAT_00488ab0 = -1;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004a3ae0;
  if ((uVar2 < 0x7d1) && (DAT_00488ab4 != -1)) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      iVar3 = FUN_00431930(DAT_00488ab4);
      pcVar4 = &DAT_004d690c + iVar3 * 0x100;
      iVar6 = 1;
      iVar3 = FUN_0041df80(DAT_004a3aa8);
      iVar5 = FUN_0041df50(10);
      uVar2 = FUN_00421a50(param_1,0x4c,
                           (int)(s_lo_fnt3_fnt_00487568 + (iVar3 * 0x11 + iVar5) * 0x94),iVar6,
                           pcVar4);
    }
  }
  return uVar2;
}


