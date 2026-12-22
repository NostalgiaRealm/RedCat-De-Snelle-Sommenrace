
/* ==== FUN_004681e0 @ 004681e0 ==== 
 * signature: undefined __cdecl FUN_004681e0(int param_1)
 * body: 004681e0-004682c2
 */

void __cdecl FUN_004681e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0xc4;
  iVar4 = *(int *)(iVar3 + 0x1c + DAT_00509728);
  iVar2 = *(int *)(iVar3 + 0x20 + DAT_00509728);
  if (iVar4 == -1) {
    FUN_00483730((byte *)s__rceng_check_chunk_triggers__obj_004c1134);
  }
  iVar1 = *(int *)(iVar3 + 0x20 + DAT_00509728);
  iVar3 = *(int *)(iVar3 + 0x1c + DAT_00509728);
  if (((iVar1 < iVar3) && (iVar2 = iVar1, iVar4 = iVar3, iVar1 == 0)) &&
     (iVar3 == DAT_0050b42c + -1)) {
    iVar2 = iVar3;
    iVar4 = 0;
  }
  if (((iVar3 < iVar1) && (iVar2 = iVar3, iVar4 = iVar1, iVar1 == DAT_0050b42c + -1)) &&
     (iVar3 == 0)) {
    iVar2 = iVar1;
    iVar4 = 0;
  }
  if (iVar4 != iVar2) {
    if ((code *)(&DAT_0050a718)
                [*(int *)(DAT_0050b428 + 0xec + *(int *)(DAT_0050ab1c + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_0050a718)
                [*(int *)(DAT_0050b428 + 0xec + *(int *)(DAT_0050ab1c + iVar4 * 4) * 0x984)])
                (param_1);
    }
    if ((code *)(&DAT_0050a718)
                [*(int *)(DAT_0050b428 + 0xf0 + *(int *)(DAT_0050ab1c + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_0050a718)
                [*(int *)(DAT_0050b428 + 0xf0 + *(int *)(DAT_0050ab1c + iVar4 * 4) * 0x984)])
                (param_1);
    }
  }
  return;
}


