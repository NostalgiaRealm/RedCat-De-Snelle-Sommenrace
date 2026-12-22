
/* ==== FUN_0048f9d5 @ 0048f9d5 ==== 
 * signature: undefined4 * __stdcall FUN_0048f9d5(void)
 * body: 0048f9d5-0048fa38
 */

undefined4 * FUN_0048f9d5(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_004921ac();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined1 **)(unaff_EBP + -0x10) = &DAT_00508a68;
  FUN_0049136b(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_0040b210(this,'\0');
  FUN_0042b7e0(this,puVar1,0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_004a0b10;
  return this_00;
}


