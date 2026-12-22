
/* ==== FUN_0044d827 @ 0044d827 ==== 
 * signature: undefined __stdcall FUN_0044d827(void)
 * body: 0044d827-0044d863
 */

void FUN_0044d827(void)

{
  exception *this;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_0044f730();
  *(exception **)(unaff_EBP + -0x10) = this;
  *(undefined ***)this = &PTR_FUN_0045c91c;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00401cf0(this + 0xc,'\x01');
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  exception::~exception(this);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


