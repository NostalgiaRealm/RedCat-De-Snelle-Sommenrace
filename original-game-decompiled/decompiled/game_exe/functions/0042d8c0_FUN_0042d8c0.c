
/* ==== FUN_0042d8c0 @ 0042d8c0 ==== 
 * signature: undefined __stdcall FUN_0042d8c0(void)
 * body: 0042d8c0-0042d931
 */

void FUN_0042d8c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = s_SOFT_CAR_HIT1_0048e488;
  local_18[1] = s_SOFT_CAR_HIT2_0048e498;
  local_18[2] = s_MID_CAR_HIT1_0048e4a8;
  local_18[3] = s_MID_CAR_HIT2_0048e4b8;
  local_8 = s_HARD_CAR_HIT1_0048e4c8;
  local_4 = s_HARD_CAR_HIT2_0048e4d8;
  DAT_004d5bb0 = FUN_0042e5a0(s_SCHUUR_0048e4e8);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_0042e5a0(*(char **)((int)local_18 + iVar2));
      *(int *)((int)&DAT_004d5a58 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


