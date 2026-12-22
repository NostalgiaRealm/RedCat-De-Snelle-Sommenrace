
/* ==== FUN_004484a8 @ 004484a8 ==== 
 * signature: undefined __stdcall FUN_004484a8(void)
 * body: 004484a8-004484e4
 */

void FUN_004484a8(void)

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


