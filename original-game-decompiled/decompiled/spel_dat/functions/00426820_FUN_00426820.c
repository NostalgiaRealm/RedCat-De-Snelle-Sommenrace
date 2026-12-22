
/* ==== FUN_00426820 @ 00426820 ==== 
 * signature: undefined __stdcall FUN_00426820(void)
 * body: 00426820-0042689f
 */

void FUN_00426820(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_4;
  
  local_4 = 0;
  do {
    iVar6 = 0;
    puVar4 = &DAT_004fecd0;
    do {
      iVar1 = FUN_00425f00(local_4);
      iVar2 = FUN_00425f30(iVar6);
      puVar5 = puVar4 + 8;
      iVar6 = iVar6 + 1;
      puVar7 = (undefined4 *)(&DAT_004f9ac8 + iVar1 * 300 + iVar2 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar5;
    } while ((int)puVar5 < 0x4fed90);
    iVar6 = FUN_00425f00(local_4);
    local_4 = local_4 + 1;
    *(undefined4 *)(&DAT_004f9bb0 + iVar6 * 300) = 0;
  } while (local_4 < 0x46);
  return;
}


