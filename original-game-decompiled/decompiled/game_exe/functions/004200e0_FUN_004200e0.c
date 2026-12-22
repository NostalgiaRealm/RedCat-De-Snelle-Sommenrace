
/* ==== FUN_004200e0 @ 004200e0 ==== 
 * signature: uint __cdecl FUN_004200e0(int param_1)
 * body: 004200e0-004201fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_004200e0(int param_1)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  if (DAT_004d6758 != 0) {
    _DAT_004a3adc = GetTickCount();
    DAT_004d6758 = 0;
  }
  DVar1 = GetTickCount();
  uVar2 = DVar1 - _DAT_004a3adc;
  if (uVar2 < 0x7d1) {
    DVar1 = GetTickCount();
    uVar2 = DVar1 * 0x51eb851f;
    if ((DVar1 / 100 & 1) != 0) {
      if (DAT_004d6750 < 0) {
        pcVar6 = s___02d__d_00488bd8;
      }
      else {
        pcVar6 = s___02d__d_00488be4;
      }
      iVar5 = 1;
      iVar3 = FUN_0041df80(DAT_004a3aa8);
      iVar4 = FUN_0041df50(0xf);
      uVar2 = FUN_00421a50(param_1,0x4d,
                           (int)(s_lo_fnt3_fnt_00487568 + (iVar3 * 0x11 + iVar4) * 0x94),iVar5,
                           pcVar6);
    }
  }
  return uVar2;
}


