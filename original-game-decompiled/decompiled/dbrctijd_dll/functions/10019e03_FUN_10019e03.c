
/* ==== FUN_10019e03 @ 10019e03 ==== 
 * signature: int * __stdcall FUN_10019e03(void)
 * body: 10019e03-10019e28
 */

int * FUN_10019e03(void)

{
  int *piVar1;
  
  piVar1 = FUN_1000d537();
  if (piVar1 != (int *)0x0) {
    FUN_10018b68(piVar1);
    *piVar1 = (int)&PTR_FUN_1001ca40;
    return piVar1;
  }
  return (int *)0x0;
}


