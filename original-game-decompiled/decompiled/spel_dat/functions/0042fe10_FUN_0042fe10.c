
/* ==== FUN_0042fe10 @ 0042fe10 ==== 
 * signature: undefined __stdcall FUN_0042fe10(void)
 * body: 0042fe10-0042ff1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042fe10(void)

{
  char cVar1;
  DWORD DVar2;
  int iVar3;
  uint uVar4;
  void *this;
  longlong lVar5;
  int iVar6;
  
  lVar5 = __ftol();
  iVar3 = (int)lVar5;
  DVar2 = GetTickCount();
  if (DVar2 - _DAT_005005ac < 300) {
    if ((17999 < iVar3) || (DAT_0050b564 != 0)) goto LAB_0042ff11;
    iVar3 = FUN_00432960();
    cVar1 = FUN_00432c90(iVar3);
    iVar3 = DAT_00500570;
    if (cVar1 == '\0') goto LAB_0042ff11;
  }
  else if (iVar3 < 18000) {
    iVar3 = FUN_00432960();
    cVar1 = FUN_00432c90(iVar3);
    if (cVar1 == '\0') goto LAB_0042ff11;
    uVar4 = FUN_0048fc95();
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = (&DAT_00500414)[uVar4];
  }
  else if (iVar3 < 25000) {
    iVar3 = FUN_00432960();
    cVar1 = FUN_00432c90(iVar3);
    if (cVar1 == '\0') goto LAB_0042ff11;
    uVar4 = FUN_0048fc95();
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = *(int *)(&DAT_0050041c + uVar4 * 4);
  }
  else {
    iVar3 = FUN_00432960();
    cVar1 = FUN_00432c90(iVar3);
    if (cVar1 == '\0') goto LAB_0042ff11;
    uVar4 = FUN_0048fc95();
    uVar4 = uVar4 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    iVar3 = *(int *)(&DAT_00500424 + uVar4 * 4);
  }
  iVar6 = 0;
  this = (void *)FUN_00471ff0(&DAT_005006f4,iVar3);
  FUN_00471a50(this,iVar6);
LAB_0042ff11:
  _DAT_005005ac = GetTickCount();
  return;
}


