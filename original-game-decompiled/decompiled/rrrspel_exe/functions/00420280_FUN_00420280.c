
/* ==== FUN_00420280 @ 00420280 ==== 
 * signature: undefined __cdecl FUN_00420280(int param_1)
 * body: 00420280-004203f5
 */

void __cdecl FUN_00420280(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (1 < DAT_004dcf98) {
    FUN_004220a0(param_1,0x34,0,0,0,0);
    iVar1 = FUN_00432330(0x35);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x35,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00432330(0x36);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x37,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00432330(0x37);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,7,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = &DAT_0048fc78;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(0);
    FUN_00421f70(param_1,0x38,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    FUN_00420970(param_1);
    FUN_00420870(param_1);
  }
  return;
}


