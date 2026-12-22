
/* ==== FUN_0041f6e0 @ 0041f6e0 ==== 
 * signature: undefined __cdecl FUN_0041f6e0(int param_1)
 * body: 0041f6e0-0041f935
 */

void __cdecl FUN_0041f6e0(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  FUN_004220a0(param_1,0x48,0,0,0,0);
  iVar1 = FUN_00432330(0x11);
  pcVar2 = &DAT_004de044 + iVar1 * 0x100;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xe);
  FUN_00421f70(param_1,0x3f,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  FUN_004220a0(param_1,0x40,DAT_004dd358,1,0,0);
  pcVar2 = s__02d__02d__d_0048fbc8;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xf);
  FUN_00421f70(param_1,0x52,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  FUN_0042e650();
  FUN_0042e5c0();
  pcVar2 = &DAT_0048fbd8;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xf);
  FUN_00421f70(param_1,0x4e,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  pcVar2 = &DAT_0048fbdc;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xf);
  FUN_00421f70(param_1,0x4f,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  pcVar2 = &DAT_0048fbe0;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xf);
  FUN_00421f70(param_1,0x50,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  pcVar2 = &DAT_0048fbe4;
  iVar4 = 0;
  iVar1 = FUN_0041e470(DAT_004ab1e0);
  iVar3 = FUN_0041e440(0xf);
  FUN_00421f70(param_1,0x51,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
               pcVar2);
  return;
}


