
/* ==== FUN_0042acd0 @ 0042acd0 ==== 
 * signature: undefined __stdcall FUN_0042acd0(void)
 * body: 0042acd0-0042ad84
 */

void FUN_0042acd0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_18 [6];
  
  local_18[0] = 8;
  local_18[1] = 9;
  local_18[2] = 10;
  local_18[3] = 0;
  local_18[4] = 3;
  local_18[5] = 0xb;
  iVar1 = FUN_00470ff0(4);
  FUN_00470f50(4,0);
  piVar2 = local_18;
  iVar3 = 6;
  do {
    FUN_00427450(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_004dcf4c == 1) {
    FUN_0042abe0();
  }
  else if (DAT_004dcf4c == 2) {
    FUN_0042ac40();
  }
  piVar2 = local_18;
  iVar3 = 6;
  do {
    FUN_004274c0(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00470f50(4,iVar1);
  FUN_00445e50((int *)&DAT_004e60c0);
  return;
}


