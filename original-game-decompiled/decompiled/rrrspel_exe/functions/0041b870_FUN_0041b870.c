
/* ==== FUN_0041b870 @ 0041b870 ==== 
 * signature: undefined __stdcall FUN_0041b870(void)
 * body: 0041b870-0041b9a2
 */

void FUN_0041b870(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [3];
  
  iVar5 = DAT_004aa620;
  iVar6 = DAT_004aa658 * 0x160;
  if (*(int *)(DAT_004e7df0 + 0x70 + iVar6) == 0) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0044b5e0((void *)(DAT_004e7df0 + iVar6),&local_18);
    local_24 = *puVar2;
    local_20 = puVar2[1];
    local_1c = puVar2[2];
  }
  if (*(int *)(DAT_004e7df0 + iVar6 + 0x74) == 0) {
    local_14 = 0;
    uVar3 = 0;
    local_10 = 0;
    uVar4 = 0;
    local_18 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_0044b6e0((void *)(DAT_004e7df0 + iVar6),local_c);
    local_18 = *puVar2;
    uVar3 = puVar2[1];
    uVar4 = puVar2[2];
  }
  uVar1 = *(undefined4 *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  iVar5 = iVar5 * 0x160;
  FUN_0044b5b0((void *)(DAT_004e7df0 + iVar5),uVar1,local_24,local_20,local_1c);
  FUN_0044b6b0((void *)(DAT_004e7df0 + iVar5),uVar1,local_18,uVar3,uVar4);
  FUN_0044b760(DAT_004e7df0 + iVar5);
  FUN_00419e90(6);
  return;
}


