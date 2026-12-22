
/* ==== FUN_0042d460 @ 0042d460 ==== 
 * signature: undefined __stdcall FUN_0042d460(void)
 * body: 0042d460-0042d4f7
 */

void FUN_0042d460(void)

{
  char cVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int iVar4;
  void *this_00;
  
  iVar2 = FUN_00426ff0();
  if (iVar2 != 0) {
    this = (void *)FUN_00471ff0(&DAT_005006f4,DAT_0050057c);
    if (DAT_004cb844 < 4) {
      uVar3 = FUN_00471b40((int)this);
      if (uVar3 != 0) {
        iVar2 = FUN_00471ff0(&DAT_005006f4,DAT_0050057c);
        FUN_00471a70(iVar2);
        return;
      }
    }
    else {
      iVar2 = DAT_004cb844 * 4;
      uVar3 = FUN_00471b40((int)this);
      if (uVar3 == 0) {
        iVar4 = FUN_00432960();
        cVar1 = FUN_00432c90(iVar4);
        if (cVar1 == '\0') {
          return;
        }
        iVar4 = 1;
        this_00 = (void *)FUN_00471ff0(&DAT_005006f4,DAT_0050057c);
        FUN_00471a50(this_00,iVar4);
      }
      FUN_004718b0(this,iVar2 + -0x10);
    }
  }
  return;
}


