
/* ==== FUN_0040a000 @ 0040a000 ==== 
 * signature: undefined __cdecl FUN_0040a000(int param_1)
 * body: 0040a000-0040a0e9
 */

void __cdecl FUN_0040a000(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = -1;
  *(undefined4 *)(&DAT_004c9f84 + param_1 * 0xe1) = 0;
  FUN_004120b0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),0);
  if (*(int *)(&DAT_004c9f78 + param_1 * 0xe1) == DAT_005005b0) {
    if (DAT_00500196 == 0) {
      FUN_0042c470(8);
    }
  }
  else {
    iVar3 = 0;
    piVar1 = &DAT_004c9f70;
    do {
      if (*piVar1 == *(int *)(&DAT_004c9f78 + param_1 * 0xe1)) {
        iVar4 = iVar3;
      }
      piVar1 = (int *)((int)piVar1 + 0xe1);
      iVar3 = iVar3 + 1;
    } while ((int)piVar1 < 0x4ca213);
    if (iVar4 == -1) {
      FUN_00483730((byte *)s_An_illegal_racer_was_arrested_in_004a6ce4);
    }
    *(undefined4 *)((int)&DAT_004c9f74 + iVar4 * 0xe1) = 7;
  }
  puVar2 = &DAT_004ca217;
  do {
    if (puVar2[1] == *(int *)(&DAT_004c9f78 + param_1 * 0xe1)) {
      *puVar2 = 6;
    }
    puVar2 = (undefined4 *)((int)puVar2 + 0xe1);
  } while ((int)puVar2 < 0x4caca3);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412840(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412720(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  return;
}


