
/* ==== FUN_00449d10 @ 00449d10 ==== 
 * signature: undefined __thiscall FUN_00449d10(void * this, int param_1, int param_2)
 * body: 00449d10-0044a1d4
 */

void __thiscall FUN_00449d10(void *this,int param_1,int param_2)

{
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_EBX;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 local_40 [16];
  
  iVar4 = param_1 * 0x984;
  iVar5 = param_2 * 0x984;
  if (0 < *(int *)(DAT_004e7d30 + 4 + iVar5) - *(int *)(DAT_004e7d30 + iVar4)) {
    puVar6 = &DAT_0050ce80;
    puVar7 = local_40;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar6 = local_40;
    puVar7 = &DAT_0050d3dc;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x68))(DAT_0050d41c,1,&DAT_0050d3dc);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d_____FOG__error_setting_tra_0048cd8c);
    }
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar3 = *(int *)((int)this + 0x4a);
      this_00 = *(void **)(DAT_0050d490 + DAT_0049f6f8 * 4);
      *(int *)((int)this_00 + 0x60) = iVar3;
      FUN_0044a1e0(this_00,(undefined4 *)(DAT_0050d070 + iVar3 * 0x48));
      iVar3 = *(int *)((int)this + 0x4a);
      if ((DAT_0050d454 != iVar3) &&
         (DAT_0050d454 = iVar3,
         iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))
                           (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + iVar3 * 0x48)), iVar3 != 0
         )) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x78))
                      (DAT_0050d41c,4,2,*(undefined4 *)((int)this + 0x6a),
                       *(undefined4 *)((int)this + 0x72),*(int *)((int)this + 0x6e) + unaff_ESI * 2,
                       unaff_EBX,8);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049bdf8);
    }
  }
  iVar3 = *(int *)(DAT_004e7d30 + 8 + iVar4);
  iVar8 = *(int *)(DAT_004e7d30 + 0xc + iVar5) - iVar3;
  if (0 < iVar8) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar2 = *(int *)((int)this + 0x4e);
      iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
      *(int *)(iVar1 + 0x60) = iVar2;
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(DAT_0050d070 + iVar2 * 0x48);
      *(undefined4 *)(iVar1 + 0x58) = 1;
      if (*(int *)(iVar1 + 0x5c) == 1) {
        FUN_00421210(iVar1);
      }
      iVar2 = *(int *)((int)this + 0x4e);
      if ((DAT_0050d454 != iVar2) &&
         (DAT_0050d454 = iVar2,
         iVar2 = (**(code **)(*DAT_0050d41c + 0x5c))
                           (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + iVar2 * 0x48)), iVar2 != 0
         )) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x78))
                      (DAT_0050d41c,4,2,*(undefined4 *)((int)this + 0x7a),
                       *(undefined4 *)((int)this + 0x82),*(int *)((int)this + 0x7e) + iVar3 * 2,
                       iVar8,8);
    if (iVar3 != 0) {
      FUN_004659b0(0,1);
      FUN_004659d0(s_start__d__end__d_0049bde4);
      FUN_004659b0(0,0);
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049bdf8);
    }
  }
  iVar3 = *(int *)(DAT_004e7d30 + 0x10 + iVar4);
  iVar8 = *(int *)(DAT_004e7d30 + 0x14 + iVar5) - iVar3;
  if (0 < iVar8) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar2 = *(int *)((int)this + 0x52);
      iVar1 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
      *(int *)(iVar1 + 0x60) = iVar2;
      *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(DAT_0050d070 + iVar2 * 0x48);
      *(undefined4 *)(iVar1 + 0x58) = 1;
      if (*(int *)(iVar1 + 0x5c) == 1) {
        FUN_00421210(iVar1);
      }
      iVar2 = *(int *)((int)this + 0x52);
      if ((DAT_0050d454 != iVar2) &&
         (DAT_0050d454 = iVar2,
         iVar2 = (**(code **)(*DAT_0050d41c + 0x5c))
                           (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + iVar2 * 0x48)), iVar2 != 0
         )) {
        FUN_0045e410(iVar2);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d41c + 0x78))
                      (DAT_0050d41c,4,2,*(undefined4 *)((int)this + 0x5a),
                       *(undefined4 *)((int)this + 0x62),*(int *)((int)this + 0x5e) + iVar3 * 2,
                       iVar8,8);
    if (iVar3 != 0) {
      FUN_0045e410(iVar3);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049bdf8);
    }
  }
  iVar4 = *(int *)(DAT_004e7d30 + 0x18 + iVar4);
  iVar5 = *(int *)(DAT_004e7d30 + 0x1c + iVar5) - iVar4;
  if (0 < iVar5) {
    if (*(int *)((int)this + 0x9a) != 0) {
      iVar3 = *(int *)((int)this + 0x56);
      iVar8 = *(int *)(DAT_0050d490 + DAT_0049f6f8 * 4);
      *(int *)(iVar8 + 0x60) = iVar3;
      *(undefined4 *)(iVar8 + 0x48) = *(undefined4 *)(DAT_0050d070 + iVar3 * 0x48);
      *(undefined4 *)(iVar8 + 0x58) = 1;
      if (*(int *)(iVar8 + 0x5c) == 1) {
        *(undefined4 *)(iVar8 + 0x58) = 0;
        (**(code **)(**(int **)(iVar8 + 0x54) + 0xc))(*(int **)(iVar8 + 0x54),iVar8);
      }
      iVar3 = *(int *)((int)this + 0x56);
      if ((DAT_0050d454 != iVar3) &&
         (DAT_0050d454 = iVar3,
         iVar3 = (**(code **)(*DAT_0050d41c + 0x5c))
                           (DAT_0050d41c,1,*(undefined4 *)(DAT_0050d070 + iVar3 * 0x48)), iVar3 != 0
         )) {
        FUN_0045e410(iVar3);
        FUN_00465b80(s__s__d_____TEXTURE__error_setting_0048fd58);
      }
    }
    iVar4 = (**(code **)(*DAT_0050d41c + 0x78))
                      (DAT_0050d41c,4,2,*(undefined4 *)((int)this + 0x8a),
                       *(undefined4 *)((int)this + 0x92),*(int *)((int)this + 0x8e) + iVar4 * 2,
                       iVar5,1);
    if (iVar4 != 0) {
      FUN_0045e410(iVar4);
      FUN_00465b80(s__s__d____D3DError_DrawPrimitive___0049bdf8);
    }
  }
  return;
}


