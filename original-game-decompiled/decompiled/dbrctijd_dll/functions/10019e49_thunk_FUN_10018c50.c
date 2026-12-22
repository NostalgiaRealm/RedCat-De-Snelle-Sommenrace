
/* ==== thunk_FUN_10018c50 @ 10019e49 ==== 
 * signature: undefined __stdcall thunk_FUN_10018c50(void)
 * body: 10019e49-10019e4d
 * thunk to: FUN_10018c50
 */

void thunk_FUN_10018c50(void)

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


