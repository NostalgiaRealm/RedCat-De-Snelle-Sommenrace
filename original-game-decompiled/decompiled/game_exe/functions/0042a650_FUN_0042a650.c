
/* ==== FUN_0042a650 @ 0042a650 ==== 
 * signature: undefined __stdcall FUN_0042a650(void)
 * body: 0042a650-0042a704
 */

void FUN_0042a650(void)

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
  iVar1 = FUN_0046c660(4);
  FUN_0046c5c0(4,0);
  piVar2 = local_18;
  iVar3 = 6;
  do {
    FUN_00426ec0(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_004d5814 == 1) {
    FUN_0042a560();
  }
  else if (DAT_004d5814 == 2) {
    FUN_0042a5c0();
  }
  piVar2 = local_18;
  iVar3 = 6;
  do {
    FUN_00426f30(*piVar2);
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_0046c5c0(4,iVar1);
  FUN_004421c0((int *)&DAT_004de758);
  return;
}


