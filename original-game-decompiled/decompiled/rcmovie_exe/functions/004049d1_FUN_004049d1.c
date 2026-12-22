
/* ==== FUN_004049d1 @ 004049d1 ==== 
 * signature: undefined __stdcall FUN_004049d1(void)
 * body: 004049d1-00404a3d
 */

void FUN_004049d1(void)

{
  int iVar1;
  void *this;
  int local_8;
  
  if ((DAT_0043845c == 0) && (DAT_00438454 != 0)) {
    FUN_00404d34(&DAT_00438448,&DAT_0043844c,&local_8);
    if ((DAT_0042df74 != 1) && (DAT_0042df74 == 2)) {
      iVar1 = FUN_00411fb1();
      FUN_004054aa(this,iVar1);
    }
    ShowCursor(1);
    DAT_0043845c = 1;
  }
  return;
}


