
/* ==== FUN_00454410 @ 00454410 ==== 
 * signature: uint __stdcall FUN_00454410(void)
 * body: 00454410-004544e8
 */

uint FUN_00454410(void)

{
  char cVar1;
  undefined3 uVar3;
  LPCSTR pCVar2;
  undefined3 extraout_var;
  int iVar4;
  undefined1 unaff_SI;
  char *pcVar5;
  undefined1 local_11c [4];
  LPCSTR local_118;
  CHAR local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e1de;
  local_c = ExceptionList;
  uVar3 = (undefined3)((uint)ExceptionList >> 8);
  if (DAT_00509034 == '\0') {
    ExceptionList = &local_c;
    FUN_00485460(s_RASER_INI_004bd298);
    FUN_004533f0(local_11c,(undefined1 *)0x0,unaff_SI);
    local_4 = 0;
    local_10c[0] = '\0';
    pCVar2 = local_118;
    if (local_118 == (LPCSTR)0x0) {
      pCVar2 = &DAT_004a054c;
    }
    FUN_00485610(s_STOPPEN_004bd2a4,pCVar2,local_10c,0x100);
    iVar4 = -1;
    pcVar5 = local_10c;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    DAT_00509035 = iVar4 != -2;
    DAT_00509034 = '\x01';
    if (local_118 == (LPCSTR)0x0) {
      DAT_00509034 = 1;
      ExceptionList = local_c;
      return (uint)(byte)DAT_00509035;
    }
    cVar1 = local_118[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970(local_118 + -1);
      uVar3 = extraout_var;
    }
    else {
      uVar3 = 0;
      local_118[-1] = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return CONCAT31(uVar3,DAT_00509035);
}


