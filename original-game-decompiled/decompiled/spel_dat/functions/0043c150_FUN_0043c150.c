
/* ==== FUN_0043c150 @ 0043c150 ==== 
 * signature: undefined4 __cdecl FUN_0043c150(undefined4 * param_1)
 * body: 0043c150-0043c1be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0043c150(undefined4 *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  if (DAT_00504784 == 0) {
    DVar2 = GetTickCount();
    if (999 < DVar2 - _DAT_00504780) {
      DAT_00504784 = 1;
    }
  }
  else if (DAT_00504784 == 1) {
    uVar1 = FUN_0043beb0((int)param_1);
    if ((char)uVar1 != '\0') {
      DAT_00504784 = 2;
      return 0;
    }
  }
  else if (DAT_00504784 == 2) {
    uVar1 = FUN_0043bfa0(0.1);
    if ((char)uVar1 != '\0') {
      *param_1 = 0;
      return 1;
    }
  }
  return 0;
}


