
/* ==== FUN_00404368 @ 00404368 ==== 
 * signature: undefined FUN_00404368(void)
 * body: 00404368-0040436f
 */

int FUN_00404368(int *param_1)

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


