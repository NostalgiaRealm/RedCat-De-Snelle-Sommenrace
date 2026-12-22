
/* ==== FUN_00425ee0 @ 00425ee0 ==== 
 * signature: undefined __stdcall FUN_00425ee0(void)
 * body: 00425ee0-00426167
 */

void FUN_00425ee0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (DAT_004d5840 != 0) {
    fVar6 = FUN_00442180(0x4de758);
    iVar1 = DAT_004cf770;
    if ((float10)1.0 / fVar6 < (float10)10.0) {
      FUN_00425eb0();
      return;
    }
    iVar2 = *(int *)(DAT_00505b18 + DAT_00498040 * 4);
    *(int *)(iVar2 + 0x60) = DAT_004cf770;
    uVar7 = *(undefined4 *)(DAT_00505708 + iVar1 * 0x48);
    *(undefined4 *)(iVar2 + 0x58) = 1;
    *(undefined4 *)(iVar2 + 0x48) = uVar7;
    if (*(int *)(iVar2 + 0x5c) == 1) {
      *(undefined4 *)(iVar2 + 0x58) = 0;
      (**(code **)(**(int **)(iVar2 + 0x54) + 0xc))(*(int **)(iVar2 + 0x54),iVar2);
    }
    if (DAT_00505adc != DAT_004cf770) {
      DAT_00505adc = DAT_004cf770;
      iVar1 = (**(code **)(*DAT_00505aa4 + 0x5c))
                        (DAT_00505aa4,1,*(undefined4 *)(DAT_00505708 + DAT_004cf770 * 0x48));
      if (iVar1 != 0) {
        FUN_004599b0(iVar1);
        FUN_004611f0(s__s__d_____TEXTURE__error_setting_00488c88);
      }
    }
    if (DAT_004d580c != 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,1);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x13,5);
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x14,2);
    }
    iVar1 = 0;
    do {
      iVar2 = FUN_00425310(iVar1);
      if (*(int *)(&DAT_004cf8a0 + iVar2 * 300) != 0) {
        FUN_00425770(iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x46);
    FUN_0046db30(&DAT_004cf778,0x46,300,FUN_00425de0);
    iVar1 = 0;
    do {
      iVar2 = FUN_00425310(iVar1);
      if (*(int *)(&DAT_004cf8a0 + iVar2 * 300) != 0) {
        iVar2 = FUN_00425310(iVar1);
        puVar4 = (undefined4 *)(&DAT_004cf778 + iVar2 * 300);
        puVar5 = &DAT_00505a64;
        for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        iVar2 = (**(code **)(*DAT_00505aa4 + 0x68))(DAT_00505aa4,1,&DAT_00505a64);
        if (iVar2 != 0) {
          FUN_004599b0(iVar2);
          FUN_004611f0(s__s__d_____FOG__error_setting_tra_00485cbc);
        }
        uVar8 = 1;
        uVar7 = 6;
        iVar2 = *DAT_00505aa4;
        iVar3 = FUN_00425310(iVar1);
        iVar2 = (**(code **)(iVar2 + 0x74))
                          (DAT_00505aa4,6,2,&DAT_004cf7b8 + iVar3 * 300,uVar7,uVar8);
        if (iVar2 != 0) {
          FUN_004611f0(s__s___d__DramPrimitive_error_0048a878);
        }
        iVar2 = FUN_00425310(iVar1);
        *(int *)(&DAT_004cf894 + iVar2 * 300) = *(int *)(&DAT_004cf894 + iVar2 * 300) + 1;
        iVar3 = FUN_00425310(iVar1);
        if (*(int *)(&DAT_004cf890 + iVar3 * 300) <= *(int *)(&DAT_004cf894 + iVar2 * 300)) {
          iVar2 = FUN_00425310(iVar1);
          *(undefined4 *)(&DAT_004cf8a0 + iVar2 * 300) = 0;
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x46);
    if (DAT_004d580c != 0) {
      (**(code **)(*DAT_00505aa4 + 0x5c))(DAT_00505aa4,0x1b,0);
    }
  }
  return;
}


