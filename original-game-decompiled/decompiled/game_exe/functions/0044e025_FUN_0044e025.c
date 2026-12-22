
/* ==== FUN_0044e025 @ 0044e025 ==== 
 * signature: undefined __fastcall FUN_0044e025(int param_1)
 * body: 0044e025-0044e143
 */

void __fastcall FUN_0044e025(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_5c [10];
  undefined4 uStackY_34;
  int local_10;
  int local_c;
  
  FUN_0044da95(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    uStackY_34 = 0x44e069;
    iVar1 = FUN_0044eb30(&DAT_00505800,*(int *)(param_1 + 4));
    iVar1 = FUN_0044ea70(&DAT_005057b8,*(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_10 = *(int *)(iVar1 + 4);
  }
  else {
    local_10 = *(int *)(param_1 + 0x95);
  }
  if (*(int *)(param_1 + 0x99) == -1) {
    uStackY_34 = 0x44e0c5;
    iVar1 = FUN_0044eb30(&DAT_00505800,*(int *)(param_1 + 4));
    piVar2 = (int *)FUN_0044ea70(&DAT_005057b8,
                                 *(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_c = *piVar2;
  }
  else {
    local_c = *(int *)(param_1 + 0x99);
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStackY_5c;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0044e5e0(0x505848);
  DAT_0050550c = DAT_0050550c + 1;
  FUN_0044e4f0(&DAT_00505848,*(int *)(param_1 + 0xa5));
  FUN_004559fc(local_c,local_10);
  return;
}


