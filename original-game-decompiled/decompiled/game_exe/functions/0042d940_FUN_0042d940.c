
/* ==== FUN_0042d940 @ 0042d940 ==== 
 * signature: undefined __stdcall FUN_0042d940(void)
 * body: 0042d940-0042da33
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042d940(void)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar4 = __ftol();
  iVar5 = (int)lVar4;
  DVar1 = GetTickCount();
  if (DVar1 - _DAT_004d5be4 < 300) {
    if ((iVar5 < 18000) && (DAT_004e055c == 0)) {
      FUN_0044c000(&DAT_004d5c98,DAT_004d5bb0,0);
      _DAT_004d5be4 = GetTickCount();
      return;
    }
  }
  else {
    if (iVar5 < 18000) {
      iVar5 = 0;
      uVar2 = FUN_0046cd00();
      uVar3 = (int)uVar2 >> 0x1f;
      FUN_0044c000(&DAT_004d5c98,(&DAT_004d5a58)[((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3],
                   iVar5);
      _DAT_004d5be4 = GetTickCount();
      return;
    }
    iVar6 = 0;
    if (iVar5 < 25000) {
      uVar2 = FUN_0046cd00();
      uVar3 = (int)uVar2 >> 0x1f;
      FUN_0044c000(&DAT_004d5c98,
                   *(int *)(&DAT_004d5a60 + (((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3) * 4),
                   iVar6);
      _DAT_004d5be4 = GetTickCount();
      return;
    }
    uVar2 = FUN_0046cd00();
    uVar3 = (int)uVar2 >> 0x1f;
    FUN_0044c000(&DAT_004d5c98,
                 *(int *)(&DAT_004d5a68 + (((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3) * 4),iVar6
                );
  }
  _DAT_004d5be4 = GetTickCount();
  return;
}


