
/* ==== FUN_00404370 @ 00404370 ==== 
 * signature: int __cdecl FUN_00404370(int * param_1)
 * body: 00404370-004043b3
 */

int __cdecl FUN_00404370(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_00404440(0);
    return iVar1;
  }
  iVar1 = FUN_004043c0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_00404570(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}


