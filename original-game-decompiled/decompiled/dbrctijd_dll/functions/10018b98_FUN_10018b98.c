
/* ==== FUN_10018b98 @ 10018b98 ==== 
 * signature: undefined4 __stdcall FUN_10018b98(void)
 * body: 10018b98-10018c09
 */

undefined4 FUN_10018b98(void)

{
  int iVar1;
  undefined *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  FUN_1000e5ac();
  iVar1 = FUN_10019bca();
  if ((*(int *)(iVar1 + 0x1c) == 0) && (*(int *)(unaff_EBP + 8) != 0)) {
    puVar2 = FUN_10015663(FUN_10018b16);
    pvVar3 = FUN_10015675(0x48);
    *(void **)(unaff_EBP + 8) = pvVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    if (pvVar3 == (void *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_1001821a();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 **)(iVar1 + 0x1c) = puVar4;
    FUN_10015663(puVar2);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(iVar1 + 0x1c);
}


