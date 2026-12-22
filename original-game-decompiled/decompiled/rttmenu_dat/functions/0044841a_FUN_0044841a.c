
/* ==== FUN_0044841a @ 0044841a ==== 
 * signature: undefined4 * __stdcall FUN_0044841a(void)
 * body: 0044841a-0044847d
 */

undefined4 * FUN_0044841a(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_00449ad0();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined1 **)(unaff_EBP + -0x10) = &DAT_004734f4;
  FUN_00440f34(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_00408560(this,'\0');
  FUN_0041e260(this,puVar1,0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_0044ddd4;
  return this_00;
}


