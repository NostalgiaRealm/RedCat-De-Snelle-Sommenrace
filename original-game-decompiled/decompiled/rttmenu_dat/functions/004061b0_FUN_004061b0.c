
/* ==== FUN_004061b0 @ 004061b0 ==== 
 * signature: undefined __cdecl FUN_004061b0(int * param_1)
 * body: 004061b0-004061e4
 */

void __cdecl FUN_004061b0(int *param_1)

{
  uint uVar1;
  
  while( true ) {
    if (*(char *)*param_1 == '\0') {
      return;
    }
    uVar1 = FUN_0043fab5((char *)*param_1,(int)*(char *)*param_1);
    if (uVar1 == 0) break;
    *param_1 = *param_1 + 1;
  }
  return;
}


