
/* ==== FUN_1001a284 @ 1001a284 ==== 
 * signature: int * __stdcall FUN_1001a284(void)
 * body: 1001a284-1001a29f
 */

int * FUN_1001a284(void)

{
  int *piVar1;
  
  piVar1 = FUN_1000d537();
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_FUN_1001d25c;
    return piVar1;
  }
  return (int *)0x0;
}


