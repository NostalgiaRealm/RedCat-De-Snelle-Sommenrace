
/* ==== Catch@1001606b @ 1001606b ==== 
 * signature: undefined * __stdcall Catch@1001606b(void)
 * body: 1001606b-10016091
 */

undefined * Catch_1001606b(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
  pCVar1 = AfxGetThread();
  uVar2 = (**(code **)(*(int *)pCVar1 + 0x6c))
                    (*(undefined4 *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x14) + 0x34);
  *(undefined4 *)(unaff_EBP + 0x18) = uVar2;
  FUN_100156bf(*(int **)(unaff_EBP + 0xc));
  return FUN_10016092;
}


