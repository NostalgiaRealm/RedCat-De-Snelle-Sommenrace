
/* ==== FUN_00452765 @ 00452765 ==== 
 * signature: undefined __fastcall FUN_00452765(int param_1)
 * body: 00452765-00452883
 */

void __fastcall FUN_00452765(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_5c [10];
  undefined4 uStackY_34;
  int local_10;
  int local_c;
  
  FUN_004521d5(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    uStackY_34 = 0x4527a9;
    iVar1 = FUN_004532e0(&DAT_0050d178,*(int *)(param_1 + 4));
    iVar1 = FUN_00453220(&DAT_0050d130,*(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_10 = *(int *)(iVar1 + 4);
  }
  else {
    local_10 = *(int *)(param_1 + 0x95);
  }
  if (*(int *)(param_1 + 0x99) == -1) {
    uStackY_34 = 0x452805;
    iVar1 = FUN_004532e0(&DAT_0050d178,*(int *)(param_1 + 4));
    piVar2 = (int *)FUN_00453220(&DAT_0050d130,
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
  FUN_00452d00(0x50d1c0);
  DAT_0050ce74 = DAT_0050ce74 + 1;
  FUN_00452c30(&DAT_0050d1c0,*(int *)(param_1 + 0xa5));
  FUN_0045a54c(local_c,local_10);
  return;
}


