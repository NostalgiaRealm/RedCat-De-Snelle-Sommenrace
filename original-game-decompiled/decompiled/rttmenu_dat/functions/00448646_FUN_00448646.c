
/* ==== FUN_00448646 @ 00448646 ==== 
 * signature: undefined __stdcall FUN_00448646(void)
 * body: 00448646-00448682
 */

void FUN_00448646(void)

{
  exception *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_00449ad0();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0044ddd4;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00408560(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


