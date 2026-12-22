
/* ==== FUN_00452884 @ 00452884 ==== 
 * signature: undefined __fastcall FUN_00452884(int param_1)
 * body: 00452884-004529bd
 */

void __fastcall FUN_00452884(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStackY_58 [10];
  undefined4 uStackY_30;
  undefined4 local_c;
  int local_8;
  
  FUN_004521d5(param_1);
  if (*(int *)(param_1 + 0x95) == -1) {
    uStackY_30 = 0x4528c8;
    iVar1 = FUN_004532e0(&DAT_0050d178,*(int *)(param_1 + 4));
    iVar1 = FUN_00453220(&DAT_0050d130,*(int *)(*(int *)(iVar1 + 4) + *(int *)(param_1 + 8) * 4));
    local_c = *(undefined4 *)(iVar1 + 4);
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x95);
  }
  if (*(int *)(param_1 + 0x99) == -1) {
    uStackY_30 = 0x452924;
    iVar1 = FUN_004532e0(&DAT_0050d178,*(int *)(param_1 + 4));
    piVar2 = (int *)FUN_00453220(&DAT_0050d130,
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
  FUN_00452d00(0x50d1c0);
  iVar1 = FUN_00453460(&DAT_0050d0e0,local_8);
  iVar1 = FUN_0045c7ef((int *)(iVar1 + 0xc));
  if (iVar1 != 0) {
    DAT_0050ce74 = DAT_0050ce74 + 1;
    FUN_0046205e(local_8,local_c,param_1 + 0x10);
  }
  return;
}


