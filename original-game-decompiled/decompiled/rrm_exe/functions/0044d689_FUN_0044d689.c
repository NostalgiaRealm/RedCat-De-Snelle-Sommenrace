
/* ==== FUN_0044d689 @ 0044d689 ==== 
 * signature: undefined __stdcall FUN_0044d689(void)
 * body: 0044d689-0044d6c5
 */

void FUN_0044d689(void)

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


