
/* ==== FUN_0042b730 @ 0042b730 ==== 
 * signature: undefined __stdcall FUN_0042b730(void)
 * body: 0042b730-0042b7a5
 */

void FUN_0042b730(void)

{
  int iVar1;
  void *this;
  uint uVar2;
  
  iVar1 = FUN_00426410();
  if (iVar1 != 0) {
    this = (void *)FUN_0044bfa0(&DAT_004d5c98,DAT_004d5bb8);
    if (DAT_004a2144 < 4) {
      uVar2 = FUN_0044ca50((int)this);
      if (uVar2 != 0) {
        FUN_0044c030(&DAT_004d5c98,DAT_004d5bb8);
        return;
      }
    }
    else {
      iVar1 = DAT_004a2144 * 4;
      uVar2 = FUN_0044ca50((int)this);
      if (uVar2 == 0) {
        FUN_0044c000(&DAT_004d5c98,DAT_004d5bb8,1);
      }
      FUN_0044c740(this,iVar1 + -0x10);
    }
  }
  return;
}


