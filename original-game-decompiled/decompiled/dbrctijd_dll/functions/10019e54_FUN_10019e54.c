
/* ==== FUN_10019e54 @ 10019e54 ==== 
 * signature: int * __stdcall FUN_10019e54(void)
 * body: 10019e54-10019e6f
 */

int * FUN_10019e54(void)

{
  int *piVar1;
  
  piVar1 = FUN_1000d537();
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_FUN_1001cab8;
    return piVar1;
  }
  return (int *)0x0;
}


