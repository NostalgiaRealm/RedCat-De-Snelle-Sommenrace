
/* ==== FUN_0042c200 @ 0042c200 ==== 
 * signature: undefined __stdcall FUN_0042c200(void)
 * body: 0042c200-0042c28f
 */

void FUN_0042c200(void)

{
  int *piVar1;
  int iVar2;
  int local_18 [6];
  
  piVar1 = (int *)&stack0xffffffe4;
  local_18[0] = 8;
  local_18[1] = 9;
  local_18[2] = 10;
  local_18[3] = 0;
  local_18[4] = 3;
  local_18[5] = 0xb;
  iVar2 = 6;
  do {
    piVar1 = piVar1 + 1;
    FUN_00427a30(*piVar1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (DAT_005001ce == 1) {
    FUN_0042c0e0();
  }
  else if (DAT_005001ce == 2) {
    FUN_0042c140();
  }
  piVar1 = local_18;
  iVar2 = 6;
  do {
    FUN_00427aa0(*piVar1);
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00464b30((int *)&DAT_00509578);
  return;
}


