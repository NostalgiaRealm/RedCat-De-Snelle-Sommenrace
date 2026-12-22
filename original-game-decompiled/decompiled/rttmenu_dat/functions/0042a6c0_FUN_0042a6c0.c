
/* ==== FUN_0042a6c0 @ 0042a6c0 ==== 
 * signature: undefined4 __cdecl FUN_0042a6c0(int * param_1)
 * body: 0042a6c0-0042a6ed
 */

undefined4 __cdecl FUN_0042a6c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00473654 != 0) {
    iVar2 = *param_1;
    while (-1 < iVar2) {
      FUN_0042a0d0(iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


