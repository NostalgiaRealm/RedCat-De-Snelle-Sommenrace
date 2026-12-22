
/* ==== FUN_0042fd90 @ 0042fd90 ==== 
 * signature: undefined __stdcall FUN_0042fd90(void)
 * body: 0042fd90-0042fe01
 */

void FUN_0042fd90(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *local_18 [4];
  char *local_8;
  char *local_4;
  
  local_18[0] = s_SOFT_CAR_HIT1_004b3b24;
  local_18[1] = s_SOFT_CAR_HIT2_004b3b34;
  local_18[2] = s_MID_CAR_HIT1_004b3b44;
  local_18[3] = s_MID_CAR_HIT2_004b3b54;
  local_8 = s_HARD_CAR_HIT1_004b3b64;
  local_4 = s_HARD_CAR_HIT2_004b3b74;
  DAT_00500570 = FUN_004366b0(s_SCHUUR_004b3b84);
  iVar2 = 0;
  do {
    iVar3 = 2;
    do {
      iVar1 = FUN_004366b0(*(char **)((int)local_18 + iVar2));
      *(int *)((int)&DAT_00500414 + iVar2) = iVar1;
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  } while (iVar2 < 0x18);
  return;
}


