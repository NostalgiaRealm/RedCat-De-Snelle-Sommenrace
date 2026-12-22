
/* ==== FUN_0044d73f @ 0044d73f ==== 
 * signature: undefined __stdcall FUN_0044d73f(void)
 * body: 0044d73f-0044d77b
 */

void FUN_0044d73f(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_0044f730();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0045c91c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00401cf0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


