
/* ==== FUN_0041f170 @ 0041f170 ==== 
 * signature: undefined __cdecl FUN_0041f170(int param_1)
 * body: 0041f170-0041f34a
 */

void __cdecl FUN_0041f170(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_004dcf4c == 1) {
    FUN_004220a0(param_1,0x22,0,1,0,0);
    iVar1 = FUN_00432330(0x18);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x23,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00432330(0x19);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(6);
    FUN_00421f70(param_1,0x24,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = 0x1a;
  }
  else {
    if (DAT_004dcf4c != 2) {
      return;
    }
    FUN_004220a0(param_1,0x22,0,1,0,0);
    iVar1 = FUN_00432330(0x1b);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x23,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00432330(0x1c);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 1;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(6);
    FUN_00421f70(param_1,0x24,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = 0x1d;
  }
  iVar1 = FUN_00432330(iVar1);
  pcVar2 = &DAT_004de044 + iVar1 * 0x100;
  iVar4 = 1;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(6);
  FUN_00421f70(param_1,0x25,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  return;
}


