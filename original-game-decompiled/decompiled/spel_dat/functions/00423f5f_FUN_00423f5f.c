
/* ==== FUN_00423f5f @ 00423f5f ==== 
 * signature: undefined __stdcall FUN_00423f5f(void)
 * body: 00423f5f-00423f5f
 */

void FUN_00423f5f(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int aiStack_9c [20];
  int aiStack_4c [19];
  
  iVar2 = 0;
  if (DAT_004d2b20 == 0) {
    FUN_00483730((byte *)s__s___d__Radar_not_initted__004af53c);
  }
  uStack_ac = *(undefined4 *)(DAT_00530730 + 0x28 + DAT_004d2a0c * 0x48);
  piVar1 = *(int **)(DAT_00530730 + 4 + DAT_004d2a0c * 0x48);
  piVar5 = DAT_005005cc;
  FUN_004236d0((int)DAT_005005cc,&iStack_c0,&iStack_bc,unaff_ESI);
  piVar3 = *(int **)(DAT_00509728 + 0x1c + DAT_004a9264 * 0xc4);
  FUN_004236d0((int)piVar3,&iStack_a4,&iStack_a8,piVar5);
  piVar5 = *(int **)(DAT_00509728 + 0x1c + DAT_004a92d6 * 0xc4);
  FUN_004236d0((int)piVar5,&iStack_a0,&iStack_b8,piVar3);
  FUN_004236d0(*(int *)(DAT_00509728 + 0x1c + DAT_004a9348 * 0xc4),&iStack_b0,&iStack_b4,piVar5);
  piVar3 = &DAT_004cb7d8;
  do {
    if (*piVar3 != -1) {
      FUN_004236d0(*(int *)(DAT_00509728 + 0x1c + *piVar3 * 0xc4),aiStack_4c + iVar2,
                   aiStack_9c + iVar2,unaff_ESI);
      iVar2 = iVar2 + 1;
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x4cb828);
  FUN_00423eb0(&iStack_d0,iStack_c0,iStack_bc);
  FUN_00488a00(DAT_004d2a04,piVar1,iStack_d0,iStack_cc,iStack_c8,iStack_c4,2);
  FUN_004237c0(piVar1,(int *)(iStack_a4 - iStack_d0),iStack_a8 - iStack_cc,0);
  FUN_004237c0(piVar1,(int *)(iStack_a0 - iStack_d0),iStack_b8 - iStack_cc,0);
  FUN_004237c0(piVar1,(int *)(iStack_b0 - iStack_d0),iStack_b4 - iStack_cc,0);
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      FUN_004237c0(piVar1,(int *)(aiStack_4c[iVar4] - iStack_d0),aiStack_9c[iVar4] - iStack_cc,2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  FUN_004237c0(piVar1,(int *)(iStack_c0 - iStack_d0),iStack_bc - iStack_cc,1);
  FUN_004782d0(DAT_004d2a0c);
  return;
}


