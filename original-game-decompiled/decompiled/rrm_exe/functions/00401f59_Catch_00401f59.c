
/* ==== Catch@00401f59 @ 00401f59 ==== 
 * signature: undefined * __stdcall Catch@00401f59(void)
 * body: 00401f59-00401f79
 */

undefined * Catch_00401f59(void)

{
  uint uVar1;
  void *pvVar2;
  int unaff_EBP;
  
  *(int *)(unaff_EBP + -0x14) = *(int *)(unaff_EBP + 8);
  uVar1 = *(int *)(unaff_EBP + 8) + 2;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  pvVar2 = operator_new(uVar1);
  *(void **)(unaff_EBP + 8) = pvVar2;
  return FUN_00401f7a;
}


