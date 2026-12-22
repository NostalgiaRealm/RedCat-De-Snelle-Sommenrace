
/* ==== FUN_0042bf00 @ 0042bf00 ==== 
 * signature: undefined __stdcall FUN_0042bf00(void)
 * body: 0042bf00-0042bf75
 */

void FUN_0042bf00(void)

{
  int iVar1;
  void *this;
  uint uVar2;
  
  iVar1 = FUN_004269a0();
  if (iVar1 != 0) {
    this = (void *)FUN_004506e0(&DAT_004dd3d0,DAT_004dd2f0);
    if (DAT_004a9884 < 4) {
      uVar2 = FUN_00451190((int)this);
      if (uVar2 != 0) {
        FUN_00450770(&DAT_004dd3d0,DAT_004dd2f0);
        return;
      }
    }
    else {
      iVar1 = DAT_004a9884 * 4;
      uVar2 = FUN_00451190((int)this);
      if (uVar2 == 0) {
        FUN_00450740(&DAT_004dd3d0,DAT_004dd2f0,1);
      }
      FUN_00450e80(this,iVar1 + -0x10);
    }
  }
  return;
}


