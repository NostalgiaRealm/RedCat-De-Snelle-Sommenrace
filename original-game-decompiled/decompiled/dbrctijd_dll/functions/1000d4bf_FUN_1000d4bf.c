
/* ==== FUN_1000d4bf @ 1000d4bf ==== 
 * signature: undefined4 __stdcall FUN_1000d4bf(void)
 * body: 1000d4bf-1000d4d2
 */

undefined4 FUN_1000d4bf(void)

{
  CWinThread *pCVar1;
  undefined4 uVar2;
  
  pCVar1 = AfxGetThread();
  if (pCVar1 != (CWinThread *)0x0) {
    uVar2 = (**(code **)(*(int *)pCVar1 + 0x74))();
    return uVar2;
  }
  return 0;
}


