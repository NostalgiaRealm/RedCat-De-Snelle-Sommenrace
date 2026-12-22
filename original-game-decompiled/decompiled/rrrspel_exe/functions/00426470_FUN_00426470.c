
/* ==== FUN_00426470 @ 00426470 ==== 
 * signature: undefined __stdcall FUN_00426470(void)
 * body: 00426470-004266f7
 */

void FUN_00426470(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (DAT_004dcf78 != 0) {
    fVar6 = FUN_00445e10(0x4e60c0);
    iVar1 = DAT_004d6ea8;
    if ((float10)1.0 / fVar6 < (float10)10.0) {
      FUN_00426440();
      return;
    }
    iVar2 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
    *(int *)(iVar2 + 0x60) = DAT_004d6ea8;
    uVar7 = *(undefined4 *)(DAT_0050d070 + iVar1 * 0x48);
    *(undefined4 *)(iVar2 + 0x58) = 1;
    *(undefined4 *)(iVar2 + 0x48) = uVar7;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      *(undefined4 *)(iVar2 + 0x58) = 0;
      (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
    }
    if (DAT_0050d454 != DAT_004d6ea8) {
      DAT_0050d454 = DAT_004d6ea8;
      iVar1 = (**(code **)(*DAT_0050d41c + 0x5c))
                        (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + DAT_004d6ea8 * 0x48));
      if (iVar1 != 0) {
        FUN_0045e410(iVar1);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    if (DAT_004dcf44 != 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,1);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x13,5);
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x14,2);
    }
    iVar1 = 0;
    do {
      iVar2 = FUN_004258a0(iVar1);
      if (*(int *)(&DAT_004d6fd8 + iVar2 * 300) != 0) {
        FUN_00425d00(iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x46);
    FUN_004724a0(&DAT_004d6eb0,0x46,300,FUN_00426370);
    iVar1 = 0;
    do {
      iVar2 = FUN_004258a0(iVar1);
      if (*(int *)(&DAT_004d6fd8 + iVar2 * 300) != 0) {
        iVar2 = FUN_004258a0(iVar1);
        puVar4 = (undefined4 *)(&DAT_004d6eb0 + iVar2 * 300);
        puVar5 = &DAT_0050d3dc;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar2 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
        if (iVar2 != 0) {
          FUN_0045e410(iVar2);
          FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
        }
        uVar8 = 1;
        uVar7 = 6;
        iVar2 = *DAT_0050d41c;
        iVar3 = FUN_004258a0(iVar1);
        iVar2 = (**(code **)(iVar2 + 0x74))
                          (DAT_0050d41c,6,2,&DAT_004d6ef0 + iVar3 * 300,uVar7,uVar8);
        if (iVar2 != 0) {
          FUN_00465b80(s__s___d__DramPrimitive_error_00491948);
        }
        iVar2 = FUN_004258a0(iVar1);
        *(int *)(&DAT_004d6fcc + iVar2 * 300) = *(int *)(&DAT_004d6fcc + iVar2 * 300) + 1;
        iVar3 = FUN_004258a0(iVar1);
        if (*(int *)(&DAT_004d6fc8 + iVar3 * 300) <= *(int *)(&DAT_004d6fcc + iVar2 * 300)) {
          iVar2 = FUN_004258a0(iVar1);
          *(undefined4 *)(&DAT_004d6fd8 + iVar2 * 300) = 0;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x46);
    if (DAT_004dcf44 != 0) {
      (**(code **)(*DAT_0050d41c + 0x5c))(DAT_0050d41c,0x1b,0);
    }
  }
  return;
}


