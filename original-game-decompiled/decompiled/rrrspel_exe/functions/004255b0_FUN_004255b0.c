
/* ==== FUN_004255b0 @ 004255b0 ==== 
 * signature: undefined __stdcall FUN_004255b0(void)
 * body: 004255b0-00425634
 */

void FUN_004255b0(void)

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
    puVar4 = &DAT_004d6db0;
    do {
      iVar1 = FUN_00424ef0(iVar6);
      iVar2 = FUN_00424ec0(local_4);
      iVar6 = iVar6 + 1;
      puVar5 = puVar4 + 8;
      puVar7 = (undefined4 *)(&DAT_004cf560 + iVar2 * 0x134 + iVar1 * 0x20);
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4 = puVar5;
    } while ((int)puVar5 < 0x4d6e70);
    iVar6 = FUN_00424ec0(local_4);
    local_4 = local_4 + 1;
    *(undefined4 *)(&DAT_004cf650 + iVar6 * 0x134) = 0;
  } while (local_4 < 100);
  return;
}


