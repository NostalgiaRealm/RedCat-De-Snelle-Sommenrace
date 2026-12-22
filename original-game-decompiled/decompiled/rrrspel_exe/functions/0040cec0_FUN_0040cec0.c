
/* ==== FUN_0040cec0 @ 0040cec0 ==== 
 * signature: undefined __cdecl FUN_0040cec0(int param_1)
 * body: 0040cec0-0040cfa7
 */

void __cdecl FUN_0040cec0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  iVar4 = param_1 * 0x6c;
  *(undefined4 *)(&DAT_004a817c + iVar4) = 0;
  FUN_004101e0((&DAT_004a8168)[param_1 * 0x1b],0);
  if (*(int *)(&DAT_004a8170 + iVar4) == DAT_004dd320) {
    if (DAT_004dcf14 == 0) {
      FUN_0042af80(8);
    }
  }
  else {
    iVar3 = 0;
    piVar1 = &DAT_004a8168;
    do {
      if (*piVar1 == *(int *)(&DAT_004a8170 + iVar4)) {
        iVar5 = iVar3;
      }
      piVar1 = piVar1 + 0x1b;
      iVar3 = iVar3 + 1;
    } while ((int)piVar1 < 0x4a82ac);
    if (iVar5 == -1) {
      FUN_00465b80(s_An_illegal_racer_was_arrested_in_00489d04);
    }
    *(undefined4 *)(&DAT_004a816c + iVar5 * 0x6c) = 7;
  }
  puVar2 = &DAT_004a82b0;
  do {
    if (puVar2[1] == *(int *)(&DAT_004a8170 + iVar4)) {
      *puVar2 = 6;
    }
    puVar2 = puVar2 + 0x1b;
  } while ((int)puVar2 < 0x4a87c0);
  FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
  return;
}


