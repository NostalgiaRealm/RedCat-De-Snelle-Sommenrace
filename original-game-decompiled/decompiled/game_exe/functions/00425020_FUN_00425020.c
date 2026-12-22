
/* ==== FUN_00425020 @ 00425020 ==== 
 * signature: undefined __stdcall FUN_00425020(void)
 * body: 00425020-004250a4
 */

void FUN_00425020(void)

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
    puVar4 = &DAT_004cf678;
    do {
      iVar1 = FUN_00424960(iVar6);
      iVar2 = FUN_00424930(local_4);
      iVar6 = iVar6 + 1;
      puVar5 = puVar4 + 8;
      puVar7 = (undefined4 *)(&DAT_004c7e28 + iVar2 * 0x134 + iVar1 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar5;
    } while ((int)puVar5 < 0x4cf738);
    iVar6 = FUN_00424930(local_4);
    local_4 = local_4 + 1;
    *(undefined4 *)(&DAT_004c7f18 + iVar6 * 0x134) = 0;
  } while (local_4 < 100);
  return;
}


