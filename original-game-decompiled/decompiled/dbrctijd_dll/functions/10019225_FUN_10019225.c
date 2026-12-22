
/* ==== FUN_10019225 @ 10019225 ==== 
 * signature: undefined4 __stdcall FUN_10019225(void)
 * body: 10019225-1001927d
 */

undefined4 FUN_10019225(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  FUN_1000e5ac();
  *(undefined **)(unaff_EBP + -0x10) = PTR_DAT_1002bb78;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10015a55(*(UINT *)(unaff_EBP + 8));
  iVar1 = *(int *)(unaff_EBP + 0x10);
  if (iVar1 == -1) {
    iVar1 = *(int *)(unaff_EBP + 8);
  }
  uVar2 = FUN_100191ed(*(LPCSTR *)(unaff_EBP + -0x10),*(UINT *)(unaff_EBP + 0xc),iVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_10015960((int *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar2;
}


