
/* ==== FUN_00448501 @ 00448501 ==== 
 * signature: undefined4 * __stdcall FUN_00448501(void)
 * body: 00448501-0044855d
 */

undefined4 * FUN_00448501(void)

{
  undefined4 *this;
  undefined1 uVar1;
  int iVar2;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_00449ad0();
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = this_00;
  FUN_00440f71(this_00,iVar2);
  uVar1 = *(undefined1 *)(iVar2 + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = uVar1;
  FUN_00408560(this,'\0');
  FUN_0041e260(this,(void *)(iVar2 + 0xc),0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_0044ddd4;
  return this_00;
}


