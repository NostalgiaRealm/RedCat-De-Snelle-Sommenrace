
/* ==== FUN_00426a20 @ 00426a20 ==== 
 * signature: undefined __stdcall FUN_00426a20(void)
 * body: 00426a20-00426ca0
 */

void FUN_00426a20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  if (DAT_005001fa != 0) {
    fVar7 = FUN_00464af0(0x509578);
    iVar2 = DAT_004f9a80;
    if ((float10)1.0 / fVar7 < (float10)10.0) {
      FUN_004269f0();
      return;
    }
    iVar3 = *(int *)(DAT_00530b40 + DAT_004c3e18 * 4);
    *(int *)(iVar3 + 0x60) = DAT_004f9a80;
    uVar8 = *(undefined4 *)(DAT_00530730 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar8;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_00530b04 != DAT_004f9a80) {
      DAT_00530b04 = DAT_004f9a80;
      iVar2 = (**(code **)(*DAT_00530acc + 0x5c))
                        (DAT_00530acc,1,*(undefined4 *)(DAT_00530730 + DAT_004f9a80 * 0x48));
      if (iVar2 != 0) {
        FUN_0047e280(iVar2);
        FUN_00483730((byte *)s__s__d_____TEXTURE__error_setting_004ade60);
      }
    }
    if (DAT_005001c6 != 0) {
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,1);
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x13,5);
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x14,2);
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_00425f00(iVar2);
      if (*(int *)(&DAT_004f9bb0 + iVar3 * 300) != 0) {
        FUN_00426310(iVar2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    FUN_004908d1((int *)&DAT_004f9a88,(undefined4 *)0x46,300,FUN_00426940);
    iVar2 = 0;
    do {
      iVar3 = FUN_00425f00(iVar2);
      if (*(int *)(&DAT_004f9bb0 + iVar3 * 300) != 0) {
        iVar3 = FUN_00425f00(iVar2);
        puVar5 = (undefined4 *)(&DAT_004f9a88 + iVar3 * 300);
        puVar6 = &DAT_00530a8c;
        for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar3 = (**(code **)(*DAT_00530acc + 0x68))(DAT_00530acc,1,&DAT_00530a8c);
        if (iVar3 != 0) {
          FUN_0047e280(iVar3);
          FUN_00483730((byte *)s__s__d_____FOG__error_setting_tra_004aa924);
        }
        piVar1 = DAT_00530acc;
        uVar9 = 1;
        uVar8 = 6;
        iVar3 = *DAT_00530acc;
        iVar4 = FUN_00425f00(iVar2);
        iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,6,2,&DAT_004f9ac8 + iVar4 * 300,uVar8,uVar9);
        if (iVar3 != 0) {
          FUN_00483730((byte *)s__s___d__DramPrimitive_error_004afbd0);
        }
        iVar3 = FUN_00425f00(iVar2);
        *(int *)(&DAT_004f9ba4 + iVar3 * 300) = *(int *)(&DAT_004f9ba4 + iVar3 * 300) + 1;
        iVar4 = FUN_00425f00(iVar2);
        if (*(int *)(&DAT_004f9ba0 + iVar4 * 300) <= *(int *)(&DAT_004f9ba4 + iVar3 * 300)) {
          iVar3 = FUN_00425f00(iVar2);
          *(undefined4 *)(&DAT_004f9bb0 + iVar3 * 300) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x46);
    if (DAT_005001c6 != 0) {
      (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x1b,0);
    }
  }
  return;
}


