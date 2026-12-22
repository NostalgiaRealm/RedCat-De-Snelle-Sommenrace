
/* ==== FUN_0042d8b6 @ 0042d8b6 ==== 
 * signature: undefined __stdcall FUN_0042d8b6(void)
 * body: 0042d8b6-0042d8bf
 */

void FUN_0042d8b6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *apcStack_18 [4];
  char *pcStack_8;
  char *pcStack_4;
  
  apcStack_18[0] = s_SOFT_CAR_HIT1_0048e488;
  apcStack_18[1] = s_SOFT_CAR_HIT2_0048e498;
  apcStack_18[2] = s_MID_CAR_HIT1_0048e4a8;
  apcStack_18[3] = s_MID_CAR_HIT2_0048e4b8;
  pcStack_8 = s_HARD_CAR_HIT1_0048e4c8;
  pcStack_4 = s_HARD_CAR_HIT2_0048e4d8;
  DAT_004d5bb0 = FUN_0042e5a0(s_SCHUUR_0048e4e8);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_0042e5a0(*(char **)((int)apcStack_18 + iVar2));
      *(int *)((int)&DAT_004d5a58 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


