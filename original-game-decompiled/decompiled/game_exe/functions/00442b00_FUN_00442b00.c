
/* ==== FUN_00442b00 @ 00442b00 ==== 
 * signature: undefined __cdecl FUN_00442b00(int param_1)
 * body: 00442b00-00442be2
 */

void __cdecl FUN_00442b00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0xb0;
  iVar4 = *(int *)(DAT_004de6c8 + 0x18 + iVar3);
  iVar2 = *(int *)(DAT_004de6c8 + 0x1c + iVar3);
  if (iVar4 == -1) {
    FUN_004611f0(s__rceng_check_chunk_triggers__obj_00494294);
  }
  iVar1 = *(int *)(DAT_004de6c8 + 0x1c + iVar3);
  iVar3 = *(int *)(DAT_004de6c8 + 0x18 + iVar3);
  if (((iVar1 < iVar3) && (iVar2 = iVar1, iVar4 = iVar3, iVar1 == 0)) &&
     (iVar3 == DAT_004e03cc + -1)) {
    iVar2 = iVar3;
    iVar4 = 0;
  }
  if (((iVar3 < iVar1) && (iVar2 = iVar3, iVar4 = iVar1, iVar1 == DAT_004e03cc + -1)) &&
     (iVar3 == 0)) {
    iVar2 = iVar1;
    iVar4 = 0;
  }
  if (iVar4 != iVar2) {
    if ((code *)(&DAT_004df710)
                [*(int *)(DAT_004e03c8 + 0xec + *(int *)(DAT_004dfb14 + iVar4 * 4) * 0x184)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004df710)
                [*(int *)(DAT_004e03c8 + 0xec + *(int *)(DAT_004dfb14 + iVar4 * 4) * 0x184)])
                (param_1);
    }
    if ((code *)(&DAT_004df710)
                [*(int *)(DAT_004e03c8 + 0xf0 + *(int *)(DAT_004dfb14 + iVar4 * 4) * 0x184)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004df710)
                [*(int *)(DAT_004e03c8 + 0xf0 + *(int *)(DAT_004dfb14 + iVar4 * 4) * 0x184)])
                (param_1);
    }
  }
  return;
}


