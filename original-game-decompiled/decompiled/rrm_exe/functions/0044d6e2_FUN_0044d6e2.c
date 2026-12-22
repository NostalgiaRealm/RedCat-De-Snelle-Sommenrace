
/* ==== FUN_0044d6e2 @ 0044d6e2 ==== 
 * signature: undefined4 * __stdcall FUN_0044d6e2(void)
 * body: 0044d6e2-0044d73e
 */

undefined4 * FUN_0044d6e2(void)

{
  undefined4 *this;
  undefined1 uVar1;
  int iVar2;
  undefined4 *this_00;
  int unaff_EBP;
  
  FUN_0044f730();
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 **)(unaff_EBP + -0x10) = this_00;
  FUN_0044ed8d(this_00,iVar2);
  uVar1 = *(undefined1 *)(iVar2 + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = uVar1;
  FUN_00401cf0(this,'\0');
  FUN_00402500(this,(void *)(iVar2 + 0xc),0,0xffffffff);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_0045c91c;
  return this_00;
}


