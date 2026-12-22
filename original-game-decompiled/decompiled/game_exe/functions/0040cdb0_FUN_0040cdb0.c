
/* ==== FUN_0040cdb0 @ 0040cdb0 ==== 
 * signature: undefined __cdecl FUN_0040cdb0(int param_1)
 * body: 0040cdb0-0040ce97
 */

void __cdecl FUN_0040cdb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = -1;
  iVar4 = param_1 * 0x6c;
  *(undefined4 *)(&DAT_004a0a3c + iVar4) = 0;
  FUN_0040ffa0((&DAT_004a0a28)[param_1 * 0x1b],0);
  if (*(int *)(&DAT_004a0a30 + iVar4) == DAT_004d5be8) {
    if (DAT_004d57dc == 0) {
      FUN_0042a8f0(8);
    }
  }
  else {
    iVar3 = 0;
    piVar1 = &DAT_004a0a28;
    do {
      if (*piVar1 == *(int *)(&DAT_004a0a30 + iVar4)) {
        iVar5 = iVar3;
      }
      piVar1 = piVar1 + 0x1b;
      iVar3 = iVar3 + 1;
    } while ((int)piVar1 < 0x4a0b6c);
    if (iVar5 == -1) {
      FUN_004611f0(s_An_illegal_racer_was_arrested_in_00482c74);
    }
    *(undefined4 *)(&DAT_004a0a2c + iVar5 * 0x6c) = 7;
  }
  puVar2 = &DAT_004a0b70;
  do {
    if (puVar2[1] == *(int *)(&DAT_004a0a30 + iVar4)) {
      *puVar2 = 6;
    }
    puVar2 = puVar2 + 0x1b;
  } while ((int)puVar2 < 0x4a1080);
  FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
  return;
}


