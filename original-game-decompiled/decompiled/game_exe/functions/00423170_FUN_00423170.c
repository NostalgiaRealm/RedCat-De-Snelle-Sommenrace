
/* ==== FUN_00423170 @ 00423170 ==== 
 * signature: undefined __stdcall FUN_00423170(void)
 * body: 00423170-004233ad
 */

void FUN_00423170(void)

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
  if (DAT_004a8810 == 0) {
    FUN_004611f0(s__s___d__Radar_not_initted__0048a1e4);
  }
  local_b0 = *(undefined4 *)(DAT_00505708 + 0x28 + DAT_004a86fc * 0x48);
  piVar1 = *(int **)(DAT_00505708 + 4 + DAT_004a86fc * 0x48);
  FUN_004228c0(DAT_004d5c04,&local_c4,&local_c0);
  FUN_004228c0(*(int *)(DAT_00484b6c * 0xb0 + 0x18 + DAT_004de6c8),&local_a8,&local_ac);
  FUN_004228c0(*(int *)(DAT_00484bc4 * 0xb0 + 0x18 + DAT_004de6c8),&local_a4,&local_bc);
  FUN_004228c0(*(int *)(DAT_00484c1c * 0xb0 + 0x18 + DAT_004de6c8),&local_b4,&local_b8);
  piVar3 = &DAT_004a1a48;
  do {
    if (*piVar3 != -1) {
      FUN_004228c0(*(int *)(*piVar3 * 0xb0 + 0x18 + DAT_004de6c8),local_50 + iVar2,local_a0 + iVar2)
      ;
      iVar2 = iVar2 + 1;
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x4a1a98);
  FUN_004230c0(&local_d4,local_c4,local_c0);
  FUN_00465fd0(DAT_004a86f4,piVar1,local_d4,local_d0,local_cc,local_c8,2);
  FUN_004229b0(piVar1,local_a8 - local_d4,local_ac - local_d0,0);
  FUN_004229b0(piVar1,local_a4 - local_d4,local_bc - local_d0,0);
  FUN_004229b0(piVar1,local_b4 - local_d4,local_b8 - local_d0,0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_004229b0(piVar1,local_50[iVar4] - local_d4,local_a0[iVar4] - local_d0,2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_004229b0(piVar1,local_c4 - local_d4,local_c0 - local_d0,1);
  FUN_004537cc(DAT_004a86fc);
  return;
}


