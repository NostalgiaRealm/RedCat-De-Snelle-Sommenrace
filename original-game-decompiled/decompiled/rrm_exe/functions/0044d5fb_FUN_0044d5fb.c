
/* ==== FUN_0044d5fb @ 0044d5fb ==== 
 * signature: undefined4 * __stdcall FUN_0044d5fb(void)
 * body: 0044d5fb-0044d65e
 */

undefined4 * FUN_0044d5fb(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_0044f730();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined4 **)(unaff_EBP + -0x10) = &DAT_00476070;
  FUN_0044ed50(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_00401cf0(this,'\0');
  FUN_00402500(this,puVar1,0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_0045c91c;
  return this_00;
}


