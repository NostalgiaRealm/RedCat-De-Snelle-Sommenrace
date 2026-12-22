
/* ==== FUN_10017f3c @ 10017f3c ==== 
 * signature: bool __stdcall FUN_10017f3c(uint param_1)
 * body: 10017f3c-100181f2
 */

bool FUN_10017f3c(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_38;
  code *local_34;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = FUN_10019ba4();
  param_1 = param_1 & ~*(uint *)(local_8 + 0x18);
  if (param_1 == 0) {
    cVar1 = '\x01';
  }
  else {
    uVar4 = 0;
    _memset(&local_38,0,0x28);
    local_34 = DefWindowProcA_exref;
    iVar2 = FUN_10019ba4();
    local_28 = *(undefined4 *)(iVar2 + 8);
    local_20 = DAT_1002da88;
    local_10 = 8;
    if ((param_1 & 1) != 0) {
      local_38 = 0xb;
      local_14 = "AfxWnd42s";
      iVar2 = FUN_10016cbe();
      if (iVar2 != 0) {
        uVar4 = 1;
      }
    }
    if ((param_1 & 0x20) != 0) {
      local_38 = local_38 | 0x8b;
      local_14 = "AfxOleControl42s";
      iVar2 = FUN_10016cbe();
      if (iVar2 != 0) {
        uVar4 = uVar4 | 0x20;
      }
    }
    if ((param_1 & 2) != 0) {
      local_38 = 0;
      local_14 = "AfxControlBar42s";
      local_1c = 0x10;
      iVar2 = FUN_10016cbe();
      if (iVar2 != 0) {
        uVar4 = uVar4 | 2;
      }
    }
    if ((param_1 & 4) != 0) {
      local_38 = 8;
      local_1c = 0;
      iVar2 = AfxRegisterWithIcon((int)&local_38,"AfxMDIFrame42s",0x7a01);
      if (iVar2 != 0) {
        uVar4 = uVar4 | 4;
      }
    }
    if ((param_1 & 8) != 0) {
      local_38 = 0xb;
      local_1c = 6;
      iVar2 = AfxRegisterWithIcon((int)&local_38,"AfxFrameOrView42s",0x7a02);
      if (iVar2 != 0) {
        uVar4 = uVar4 | 8;
      }
    }
    if ((param_1 & 0x10) != 0) {
      local_c = 0xff;
      uVar3 = FUN_10017ec5(&local_10,0x3fc0);
      uVar4 = uVar4 | uVar3;
      param_1 = param_1 & 0xffffc03f;
    }
    if ((param_1 & 0x40) != 0) {
      local_c = 0x10;
      uVar3 = FUN_10017ec5(&local_10,0x40);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x80) != 0) {
      local_c = 2;
      uVar3 = FUN_10017ec5(&local_10,0x80);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x100) != 0) {
      local_c = 8;
      uVar3 = FUN_10017ec5(&local_10,0x100);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x200) != 0) {
      local_c = 0x20;
      uVar3 = FUN_10017ec5(&local_10,0x200);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x400) != 0) {
      local_c = 1;
      uVar3 = FUN_10017ec5(&local_10,0x400);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x800) != 0) {
      local_c = 0x40;
      uVar3 = FUN_10017ec5(&local_10,0x800);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x1000) != 0) {
      local_c = 4;
      uVar3 = FUN_10017ec5(&local_10,0x1000);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x2000) != 0) {
      local_c = 0x80;
      uVar3 = FUN_10017ec5(&local_10,0x2000);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x4000) != 0) {
      local_c = 0x800;
      uVar3 = FUN_10017ec5(&local_10,0x4000);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x8000) != 0) {
      local_c = 0x400;
      uVar3 = FUN_10017ec5(&local_10,0x8000);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x10000) != 0) {
      local_c = 0x200;
      uVar3 = FUN_10017ec5(&local_10,0x10000);
      uVar4 = uVar4 | uVar3;
    }
    if ((param_1 & 0x20000) != 0) {
      local_c = 0x100;
      uVar3 = FUN_10017ec5(&local_10,0x20000);
      uVar4 = uVar4 | uVar3;
    }
    *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | uVar4;
    if ((*(uint *)(local_8 + 0x18) & 0x3fc0) == 0x3fc0) {
      uVar4 = uVar4 | 0x10;
      *(uint *)(local_8 + 0x18) = *(uint *)(local_8 + 0x18) | 0x10;
    }
    cVar1 = '\x01' - ((uVar4 & param_1) != param_1);
  }
  return (bool)cVar1;
}


