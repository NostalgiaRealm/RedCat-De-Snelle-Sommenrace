
/* ==== FUN_0048fa39 @ 0048fa39 ==== 
 * signature: undefined __stdcall FUN_0048fa39(void)
 * body: 0048fa39-0048fa75
 */

void FUN_0048fa39(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_004921ac();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_004a0b10;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040b210(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


