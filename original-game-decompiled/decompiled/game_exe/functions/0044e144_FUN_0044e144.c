
/* ==== FUN_0044e144 @ 0044e144 ==== 
 * signature: undefined __fastcall FUN_0044e144(int param_1)
 * body: 0044e144-0044e27d
 */

void __fastcall FUN_0044e144(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_58 [10];
  undefined4 uStackY_30;
  undefined4 local_c;
  int local_8;
  
  FUN_0044da95(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    uStackY_30 = 0x44e188;
    iVar1 = FUN_0044eb30(&DAT_00505800,*(int *)(param_1 + 4));
    iVar1 = FUN_0044ea70(&DAT_005057b8,*(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_c = *(undefined4 *)(iVar1 + 4);
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x95);
  }
  if (*(int *)(param_1 + 0x99) == -1) {
    uStackY_30 = 0x44e1e4;
    iVar1 = FUN_0044eb30(&DAT_00505800,*(int *)(param_1 + 4));
    piVar2 = (int *)FUN_0044ea70(&DAT_005057b8,
                                 *(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_8 = *piVar2;
  }
  else {
    local_8 = *(int *)(param_1 + 0x99);
  }
  puVar3 = (undefined4 *)(param_1 + 0x10);
  puVar4 = auStackY_58;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0044e5e0(0x505848);
  iVar1 = FUN_0044ecb0(&DAT_00505768,local_8);
  iVar1 = FUN_00457c9f((int *)(iVar1 + 0xc));
  if (iVar1 != 0) {
    DAT_0050550c = DAT_0050550c + 1;
    FUN_0045d6de(local_8,local_c,param_1 + 0x10);
  }
  return;
}


