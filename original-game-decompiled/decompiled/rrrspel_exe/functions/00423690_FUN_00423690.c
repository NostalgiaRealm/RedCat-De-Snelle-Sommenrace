
/* ==== FUN_00423690 @ 00423690 ==== 
 * signature: undefined __stdcall FUN_00423690(void)
 * body: 00423690-004238cd
 */

void FUN_00423690(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0 [20];
  int local_50 [20];
  
  iVar2 = 0;
  if (DAT_004aff48 == 0) {
    FUN_00465b80(s__s___d__Radar_not_initted__004912b4);
  }
  local_b0 = *(undefined4 *)(DAT_0050d070 + 0x28 + DAT_004afe34 * 0x48);
  piVar1 = *(int **)(DAT_0050d070 + 4 + DAT_004afe34 * 0x48);
  FUN_00422de0(DAT_004dd33c,&local_c4,&local_c0);
  FUN_00422de0(*(int *)(DAT_0048bc3c * 0xb0 + 0x18 + DAT_004e6030),&local_a8,&local_ac);
  FUN_00422de0(*(int *)(DAT_0048bc94 * 0xb0 + 0x18 + DAT_004e6030),&local_a4,&local_bc);
  FUN_00422de0(*(int *)(DAT_0048bcec * 0xb0 + 0x18 + DAT_004e6030),&local_b4,&local_b8);
  piVar3 = &DAT_004a9188;
  do {
    if (*piVar3 != -1) {
      FUN_00422de0(*(int *)(*piVar3 * 0xb0 + 0x18 + DAT_004e6030),local_50 + iVar2,local_a0 + iVar2)
      ;
      iVar2 = iVar2 + 1;
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x4a91d8);
  FUN_004235e0(&local_d4,local_c4,local_c0);
  FUN_0046a960(DAT_004afe2c,piVar1,local_d4,local_d0,local_cc,local_c8,2);
  FUN_00422ed0(piVar1,local_a8 - local_d4,local_ac - local_d0,0);
  FUN_00422ed0(piVar1,local_a4 - local_d4,local_bc - local_d0,0);
  FUN_00422ed0(piVar1,local_b4 - local_d4,local_b8 - local_d0,0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_00422ed0(piVar1,local_50[iVar4] - local_d4,local_a0[iVar4] - local_d0,2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_00422ed0(piVar1,local_c4 - local_d4,local_c0 - local_d0,1);
  FUN_0045817e(DAT_004afe34);
  return;
}


