
/* ==== FUN_0040456e @ 0040456e ==== 
 * signature: undefined4 __stdcall FUN_0040456e(void)
 * body: 0040456e-00404590
 */

undefined4 FUN_0040456e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_004044e4) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


