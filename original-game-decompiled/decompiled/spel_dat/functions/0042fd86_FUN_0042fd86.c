
/* ==== FUN_0042fd86 @ 0042fd86 ==== 
 * signature: undefined __stdcall FUN_0042fd86(void)
 * body: 0042fd86-0042fd8f
 */

void FUN_0042fd86(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *apcStack_18 [4];
  char *pcStack_8;
  char *pcStack_4;
  
  apcStack_18[0] = s_SOFT_CAR_HIT1_004b3b24;
  apcStack_18[1] = s_SOFT_CAR_HIT2_004b3b34;
  apcStack_18[2] = s_MID_CAR_HIT1_004b3b44;
  apcStack_18[3] = s_MID_CAR_HIT2_004b3b54;
  pcStack_8 = s_HARD_CAR_HIT1_004b3b64;
  pcStack_4 = s_HARD_CAR_HIT2_004b3b74;
  DAT_00500570 = FUN_004366b0(s_SCHUUR_004b3b84);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_004366b0(*(char **)((int)apcStack_18 + iVar2));
      *(int *)((int)&DAT_00500414 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


