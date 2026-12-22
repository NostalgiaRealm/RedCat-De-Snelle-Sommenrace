
/* ==== FUN_0040412e @ 0040412e ==== 
 * signature: undefined4 __stdcall FUN_0040412e(void)
 * body: 0040412e-00404150
 */

undefined4 FUN_0040412e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_004040a4) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


