
/* ==== Catch@0040b499 @ 0040b499 ==== 
 * signature: undefined * __stdcall Catch@0040b499(void)
 * body: 0040b499-0040b4b9
 */

undefined * Catch_0040b499(void)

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
  return FUN_0040b4ba;
}


