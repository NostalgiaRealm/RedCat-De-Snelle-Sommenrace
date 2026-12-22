
/* ==== FUN_00413be0 @ 00413be0 ==== 
 * signature: undefined __cdecl FUN_00413be0(int param_1, float param_2, float param_3, float param_4)
 * body: 00413be0-00413f80
 */

void __cdecl FUN_00413be0(int param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  float10 fVar9;
  longlong lVar10;
  uint local_3f0;
  int iStack_378;
  uint uStack_374;
  int iStack_370;
  undefined4 local_36c [4];
  int iStack_35c;
  char cStack_314;
  undefined1 auStack_313 [787];
  
  if (DAT_004dd2f8 != 0) {
    param_3 = 100.0;
  }
  iVar8 = param_1 * 0xb0;
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar8);
  pfVar1 = (float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (*(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 - -4096.0;
  }
  iVar4 = *(int *)(DAT_004e6030 + 8 + iVar8);
  pfVar1 = (float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (4096.0 <= *(float *)(DAT_0050ce28 + iVar4 + 0x78 + iVar4 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  if ((((DAT_004dd2f4 == 1) && (DAT_004a9944 == 1)) && (DAT_004dcf14 != 8)) &&
     ((DAT_004dcf14 != 6 && (DAT_004dcf14 != 3)))) {
    DAT_004dd2f4 = 0;
    DAT_004a9944 = 0;
  }
  if (((DAT_004dcf14 == 8) || (DAT_004dcf14 == 6)) || (DAT_004dcf14 == 3)) {
    DAT_004dd2f4 = 1;
    DAT_004dd17c = 0;
    param_3 = 0.0;
    DAT_004a9944 = 1;
  }
  iVar2 = *(int *)(DAT_004e6030 + 8 + iVar8);
  iVar4 = DAT_0050ce28 + iVar2 + iVar2 * 0xa8;
  fVar9 = FUN_00447180(DAT_004e7d30 +
                       *(int *)(DAT_004e747c + *(int *)(DAT_004e6030 + 0x18 + iVar8) * 4) * 0x984,
                       *(float *)(iVar4 + 0x50),
                       *(float *)(DAT_0050ce28 + iVar2 + 0x58 + iVar2 * 0xa8));
  local_3f0 = (uint)((float10)*(float *)(iVar4 + 0x54) <= fVar9);
  fVar3 = (float)local_3f0;
  if ((*(byte *)(DAT_004e6030 + 0x18 + iVar8) & 1) != 0) {
    fVar3 = fVar3 - -2.0;
  }
  if (fVar3 - 5.0 != 0.0) {
    FUN_00412e60(param_1,param_3,param_4);
    FUN_004131c0(param_1,param_2,param_3);
    if ((DAT_004a9888 < 2) && (80.0 < param_3)) {
      lVar10 = __ftol();
      DAT_004a9884 = (undefined4)lVar10;
    }
    FUN_00412920(param_1);
    FUN_00412a40(param_1);
  }
  iVar4 = FUN_00468be0(9);
  if ((iVar4 != 0) && (DAT_004dcfc0 == 1)) {
    FUN_004179a0();
  }
  iVar4 = FUN_00468be0(0x46);
  if ((iVar4 != 0) && (DAT_004dcfc0 == 1)) {
    piVar5 = (int *)FUN_004721a0(s_PICTURE_PCX_0048a7b8,&DAT_0048a7b4);
    local_36c[0] = 0x6c;
    (**(code **)(**(int **)(DAT_0050d070 + 4) + 100))(*(int **)(DAT_0050d070 + 4),0,local_36c,0,0);
    FUN_00472020(&stack0xfffffc00,0x80,1,piVar5);
    FUN_00468b60(piVar5,iStack_35c,uStack_374,iStack_378,iStack_370);
    puVar7 = auStack_313;
    iVar4 = 0x100;
    puVar6 = (undefined1 *)(DAT_0050d6a8 + 2);
    do {
      puVar7[-1] = puVar6[-2];
      *puVar7 = puVar6[-1];
      puVar7[1] = *puVar6;
      puVar7 = puVar7 + 3;
      iVar4 = iVar4 + -1;
      puVar6 = puVar6 + 4;
    } while (iVar4 != 0);
    FUN_00472020(&stack0xfffffbfb,1,1,piVar5);
    FUN_00472020(&cStack_314,1,0x300,piVar5);
    FUN_00471fa0(piVar5);
    (**(code **)(**(int **)(DAT_0050d070 + 4) + 0x80))(*(int **)(DAT_0050d070 + 4),0);
  }
  return;
}


