
/* ==== FUN_0041e4e0 @ 0041e4e0 ==== 
 * signature: undefined __stdcall FUN_0041e4e0(void)
 * body: 0041e4e0-0041e833
 */

void FUN_0041e4e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  DAT_004ab1e0 = (uint)(DAT_004dcf08 == 0);
  iVar3 = 0;
  do {
    iVar1 = FUN_0041e470(DAT_004ab1e0);
    iVar2 = FUN_0041e440(iVar3);
    iVar1 = FUN_0046b030(s_lo_fnt3_fnt_0048e638 + (iVar1 * 0x11 + iVar2) * 0x94);
    if (iVar1 == 1000) {
      FUN_00465b80(s__s___d___Cannot_open_font_file__I_0048fabc);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x11);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffc;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(2);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(6);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffd;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(3);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(5);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(10);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffc;
  uVar4 = 0xffffffff;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0xb);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffd;
  uVar4 = 0;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0xc);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0xd);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff8;
  uVar4 = 0xfffffffe;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffff2;
  uVar4 = 0xfffffffb;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0xe);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0xfffffffe;
  uVar4 = 0xffffffff;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0xf);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  uVar5 = 0;
  uVar4 = 0;
  iVar3 = FUN_0041e470(DAT_004ab1e0);
  iVar1 = FUN_0041e440(0x10);
  FUN_0041e4a0((int)(s_lo_fnt3_fnt_0048e638 + (iVar3 * 0x11 + iVar1) * 0x94),uVar4,uVar5);
  if (DAT_004dcf04 == 0) {
    FUN_004697e0(0);
  }
  return;
}


