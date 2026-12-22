
/* ==== FUN_004467a0 @ 004467a0 ==== 
 * signature: undefined __cdecl FUN_004467a0(int param_1)
 * body: 004467a0-00446888
 */

void __cdecl FUN_004467a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0xb0;
  iVar4 = *(int *)(DAT_004e6030 + 0x18 + iVar3);
  iVar2 = *(int *)(DAT_004e6030 + 0x1c + iVar3);
  if (iVar4 == -1) {
    FUN_00465b80(s__rceng_check_chunk_triggers__obj_0049b7e4);
  }
  iVar1 = *(int *)(DAT_004e6030 + 0x1c + iVar3);
  iVar3 = *(int *)(DAT_004e6030 + 0x18 + iVar3);
  if (((iVar1 < iVar3) && (iVar2 = iVar1, iVar4 = iVar3, iVar1 == 0)) &&
     (iVar3 == DAT_004e7d34 + -1)) {
    iVar2 = iVar3;
    iVar4 = 0;
  }
  if (((iVar3 < iVar1) && (iVar2 = iVar3, iVar4 = iVar1, iVar1 == DAT_004e7d34 + -1)) &&
     (iVar3 == 0)) {
    iVar2 = iVar1;
    iVar4 = 0;
  }
  if (iVar4 != iVar2) {
    if ((code *)(&DAT_004e7078)
                [*(int *)(DAT_004e7d30 + 0xec + *(int *)(DAT_004e747c + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004e7078)
                [*(int *)(DAT_004e7d30 + 0xec + *(int *)(DAT_004e747c + iVar4 * 4) * 0x984)])
                (param_1);
    }
    if ((code *)(&DAT_004e7078)
                [*(int *)(DAT_004e7d30 + 0xf0 + *(int *)(DAT_004e747c + iVar4 * 4) * 0x984)] !=
        (code *)0x0) {
      (*(code *)(&DAT_004e7078)
                [*(int *)(DAT_004e7d30 + 0xf0 + *(int *)(DAT_004e747c + iVar4 * 4) * 0x984)])
                (param_1);
    }
  }
  return;
}


