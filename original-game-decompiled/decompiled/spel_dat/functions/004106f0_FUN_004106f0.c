
/* ==== FUN_004106f0 @ 004106f0 ==== 
 * signature: undefined __stdcall FUN_004106f0(void)
 * body: 004106f0-00410714
 */

void FUN_004106f0(void)

{
  undefined *this;
  int iVar1;
  
  FUN_004100c0();
  iVar1 = 0;
  this = &DAT_004cb618;
  do {
    FUN_004103a0(this,iVar1);
    this = this + 0x18;
    iVar1 = iVar1 + 1;
  } while ((int)this < 0x4cb708);
  return;
}


