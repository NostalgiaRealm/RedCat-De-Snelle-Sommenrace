
/* ==== FUN_0041ff50 @ 0041ff50 ==== 
 * signature: uint __cdecl FUN_0041ff50(int param_1)
 * body: 0041ff50-004200d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_0041ff50(int param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  
  uVar4 = DAT_004d5860;
  if (2 < (int)DAT_004d5860) {
    FUN_00421b80(param_1,0x49,0,0,0,0);
    pcVar6 = s_CHECKPOINT_00488bb0;
    iVar5 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar2 = FUN_0041df50(10);
    FUN_00421a50(param_1,0x4a,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                 pcVar6);
    FUN_00427010(0xb);
    pcVar6 = s__02d__02d__d_00488bbc;
    iVar5 = 1;
    iVar1 = FUN_0041df80(DAT_004a3aa8);
    iVar2 = FUN_0041df50(0xb);
    FUN_00421a50(param_1,0x4b,(int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                 pcVar6);
    if (DAT_004d6758 != 0) {
      _DAT_004a3ad8 = GetTickCount();
      DAT_004d6758 = 0;
    }
    DVar3 = GetTickCount();
    uVar4 = DVar3 - _DAT_004a3ad8;
    if (uVar4 < 0x7d1) {
      DVar3 = GetTickCount();
      uVar4 = DVar3 * 0x51eb851f;
      if ((DVar3 / 100 & 1) != 0) {
        pcVar6 = s_EXTRA_TIJD_00488bcc;
        iVar5 = 1;
        iVar1 = FUN_0041df80(DAT_004a3aa8);
        iVar2 = FUN_0041df50(10);
        uVar4 = FUN_00421a50(param_1,0x4c,
                             (int)(s_lo_fnt3_fnt_00487568 + (iVar1 * 0x11 + iVar2) * 0x94),iVar5,
                             pcVar6);
      }
    }
  }
  return uVar4;
}


