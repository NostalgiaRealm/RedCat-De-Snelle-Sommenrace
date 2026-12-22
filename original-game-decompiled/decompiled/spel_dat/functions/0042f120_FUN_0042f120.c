
/* ==== FUN_0042f120 @ 0042f120 ==== 
 * signature: undefined __stdcall FUN_0042f120(void)
 * body: 0042f120-0042f271
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f120(void)

{
  byte bVar1;
  DWORD DVar2;
  int iVar3;
  uint *unaff_ESI;
  bool bVar4;
  int local_c;
  int local_8;
  int local_4;
  
  if (DAT_0050020a == 1) {
    bVar1 = FUN_0042bf40(0x3c,0x28,(uint)&local_8,&local_c,unaff_ESI);
    if (local_8 < 0x1f) {
      local_4 = -*(int *)(&DAT_005004ac + local_8 * -4);
    }
    else {
      local_4 = *(int *)(&DAT_005003bc + local_8 * 4);
    }
    local_4 = local_4 + 0x1e;
    _DAT_00500400 = (float)local_4;
    DAT_00500404 = (float)local_c;
    if (DAT_00500404 < 10.0) {
      DAT_00500404 = 0.0;
    }
  }
  else {
    bVar1 = FUN_0042bf40(100,100,(uint)&local_8,&local_c,unaff_ESI);
    if (local_c < 0x32) {
      DAT_00500404 = 0.0;
      DAT_00500590 = (0x32 - local_c) * 2;
    }
    else {
      DAT_00500590 = 0;
      DAT_00500404 = (float)(local_c * 2 + -100);
    }
    local_4 = local_8 * 2 + -100;
    _DAT_00500400 = (float)local_4;
  }
  bVar4 = (bVar1 & 0x20) != 0;
  if (bVar4) {
    DAT_004cc3f0 = 0;
  }
  DAT_00500580 = (uint)bVar4;
  if (((bVar1 & 0x10) != 0) && (DVar2 = GetTickCount(), 500 < DVar2 - _DAT_005005a8)) {
    iVar3 = FUN_0044cb20();
    FUN_0044cd10(iVar3);
    _DAT_005005a8 = GetTickCount();
  }
  return;
}


