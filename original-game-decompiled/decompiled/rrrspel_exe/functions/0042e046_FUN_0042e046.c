
/* ==== FUN_0042e046 @ 0042e046 ==== 
 * signature: undefined __stdcall FUN_0042e046(void)
 * body: 0042e046-0042e04f
 */

void FUN_0042e046(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *apcStack_18 [4];
  char *pcStack_8;
  char *pcStack_4;
  
  apcStack_18[0] = s_SOFT_CAR_HIT1_00495570;
  apcStack_18[1] = s_SOFT_CAR_HIT2_00495580;
  apcStack_18[2] = s_MID_CAR_HIT1_00495590;
  apcStack_18[3] = s_MID_CAR_HIT2_004955a0;
  pcStack_8 = s_HARD_CAR_HIT1_004955b0;
  pcStack_4 = s_HARD_CAR_HIT2_004955c0;
  DAT_004dd2e8 = FUN_0042edc0(s_SCHUUR_004955d0);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_0042edc0(*(char **)((int)apcStack_18 + iVar2));
      *(int *)((int)&DAT_004dd190 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


