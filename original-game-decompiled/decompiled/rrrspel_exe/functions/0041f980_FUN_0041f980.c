
/* ==== FUN_0041f980 @ 0041f980 ==== 
 * signature: undefined __cdecl FUN_0041f980(int param_1)
 * body: 0041f980-0041fc65
 */

void __cdecl FUN_0041f980(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (2 < DAT_004dcf98) {
    FUN_004220a0(param_1,0x39,0,0,0,0);
    FUN_004275a0(3);
    iVar1 = FUN_00432330(0x21);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x26,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = s__02d__02d__d_0048fbe8;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(0xb);
    FUN_00421f70(param_1,0x27,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    iVar1 = FUN_00432330(0x34);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x3a,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    if (DAT_004dcf64 == 0xfffffff) {
      pcVar2 = s_________0048fbf8;
      iVar4 = 0;
      iVar1 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(0xb);
      FUN_00421f70(param_1,0x3b,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   pcVar2);
    }
    else {
      pcVar2 = s__02d__02d__d_0048fc00;
      iVar4 = 0;
      iVar1 = FUN_0041e470(DAT_004ab1e0);
      iVar3 = FUN_0041e440(0xb);
      FUN_00421f70(param_1,0x3b,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                   pcVar2);
    }
    iVar1 = FUN_00432330(0x26);
    pcVar2 = &DAT_004de044 + iVar1 * 0x100;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(10);
    FUN_00421f70(param_1,0x3c,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
    pcVar2 = &DAT_0048fc10;
    iVar4 = 0;
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar3 = FUN_0041e440(0xb);
    FUN_00421f70(param_1,0x3d,(int)(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar3) * 0x94),iVar4,
                 pcVar2);
  }
  return;
}


