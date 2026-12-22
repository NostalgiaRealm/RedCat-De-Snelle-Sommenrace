
/* ==== FUN_004544f0 @ 004544f0 ==== 
 * signature: undefined __fastcall FUN_004544f0(undefined4 * param_1)
 * body: 004544f0-00454510
 */

void __fastcall FUN_004544f0(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0xc;
  do {
    if ((int *)*param_1 != (int *)0x0) {
      FUN_004840d0((int *)*param_1);
    }
    param_1 = param_1 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


