
/* ==== FUN_00454efb @ 00454efb ==== 
 * signature: undefined4 __cdecl FUN_00454efb(int * param_1)
 * body: 00454efb-00454f15
 */

undefined4 __cdecl FUN_00454efb(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 3);
  return 1;
}


