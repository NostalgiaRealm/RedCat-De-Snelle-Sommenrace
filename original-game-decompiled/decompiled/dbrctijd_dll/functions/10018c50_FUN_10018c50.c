
/* ==== FUN_10018c50 @ 10018c50 ==== 
 * signature: undefined __stdcall FUN_10018c50(void)
 * body: 10018c50-10018c85
 */

void FUN_10018c50(void)

{
  HDC__ *hdc;
  CDC *this;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(CDC **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_1001c9b8;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (*(int *)(this + 4) != 0) {
    hdc = CDC::Detach(this);
    DeleteDC(hdc);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


