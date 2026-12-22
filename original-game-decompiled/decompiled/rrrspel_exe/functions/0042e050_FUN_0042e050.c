
/* ==== FUN_0042e050 @ 0042e050 ==== 
 * signature: undefined __stdcall FUN_0042e050(void)
 * body: 0042e050-0042e0c1
 */

void FUN_0042e050(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = s_SOFT_CAR_HIT1_00495570;
  local_18[1] = s_SOFT_CAR_HIT2_00495580;
  local_18[2] = s_MID_CAR_HIT1_00495590;
  local_18[3] = s_MID_CAR_HIT2_004955a0;
  local_8 = s_HARD_CAR_HIT1_004955b0;
  local_4 = s_HARD_CAR_HIT2_004955c0;
  DAT_004dd2e8 = FUN_0042edc0(s_SCHUUR_004955d0);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_0042edc0(*(char **)((int)local_18 + iVar2));
      *(int *)((int)&DAT_004dd190 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


