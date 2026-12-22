
/* ==== FUN_00467700 @ 00467700 ==== 
 * signature: undefined4 __cdecl FUN_00467700(int * param_1)
 * body: 00467700-0046772d
 */

undefined4 __cdecl FUN_00467700(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0050b064 != 0) {
    iVar2 = *param_1;
    while (-1 < iVar2) {
      FUN_004670f0(iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


