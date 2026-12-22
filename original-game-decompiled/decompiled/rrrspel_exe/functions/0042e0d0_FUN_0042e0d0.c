
/* ==== FUN_0042e0d0 @ 0042e0d0 ==== 
 * signature: undefined __stdcall FUN_0042e0d0(void)
 * body: 0042e0d0-0042e1c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e0d0(void)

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
  if (DVar1 - _DAT_004dd31c < 300) {
    if ((iVar5 < 18000) && (DAT_004e7eb4 == 0)) {
      FUN_00450740(&DAT_004dd3d0,DAT_004dd2e8,0);
      _DAT_004dd31c = GetTickCount();
      return;
    }
  }
  else {
    if (iVar5 < 18000) {
      iVar5 = 0;
      uVar2 = FUN_00471770();
      uVar3 = (int)uVar2 >> 0x1f;
      FUN_00450740(&DAT_004dd3d0,(&DAT_004dd190)[((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3],
                   iVar5);
      _DAT_004dd31c = GetTickCount();
      return;
    }
    iVar6 = 0;
    if (iVar5 < 25000) {
      uVar2 = FUN_00471770();
      uVar3 = (int)uVar2 >> 0x1f;
      FUN_00450740(&DAT_004dd3d0,
                   *(int *)(&DAT_004dd198 + (((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3) * 4),
                   iVar6);
      _DAT_004dd31c = GetTickCount();
      return;
    }
    uVar2 = FUN_00471770();
    uVar3 = (int)uVar2 >> 0x1f;
    FUN_00450740(&DAT_004dd3d0,
                 *(int *)(&DAT_004dd1a0 + (((uVar2 ^ uVar3) - uVar3 & 1 ^ uVar3) - uVar3) * 4),iVar6
                );
  }
  _DAT_004dd31c = GetTickCount();
  return;
}


