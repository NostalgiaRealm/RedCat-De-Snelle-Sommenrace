
/* ==== FUN_0044855e @ 0044855e ==== 
 * signature: undefined __stdcall FUN_0044855e(void)
 * body: 0044855e-0044859a
 */

void FUN_0044855e(void)

{
  exception *this;
  int unaff_EBP;
  
  FUN_00449ad0();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0044ddd4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00408560(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


