
/* ==== FUN_00432790 @ 00432790 ==== 
 * signature: undefined4 __cdecl FUN_00432790(int param_1)
 * body: 00432790-00432961
 */

undefined4 __cdecl FUN_00432790(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  longlong lVar18;
  
  puVar14 = DAT_004e1b64;
  if (((param_1 != 0) && (DAT_004e1b64 != (undefined4 *)0x0)) &&
     (*(int *)(param_1 + 0x80) < *(int *)(param_1 + 0x7c))) {
    puVar1 = DAT_004e1b64 + 1;
    uVar13 = DAT_004e1b64[1];
    if (*(undefined4 **)(param_1 + 0x78) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x78) = DAT_004e1b64;
      DAT_004e1b64 = (undefined4 *)uVar13;
      uVar13 = DAT_004e1b64;
    }
    DAT_004e1b64 = (undefined4 *)uVar13;
    uVar13 = *(undefined4 *)(param_1 + 0x78);
    *puVar14 = 0;
    *puVar1 = uVar13;
    *(undefined4 **)(param_1 + 0x78) = puVar14;
    puVar14[2] = 0;
    puVar14[3] = 0;
    puVar14[4] = 0;
    puVar14[5] = 0;
    puVar14[6] = 0;
    puVar14[7] = 0;
    fVar15 = FUN_00432590();
    fVar4 = *(float *)(param_1 + 100);
    fVar5 = *(float *)(param_1 + 0x60);
    fVar16 = FUN_00432590();
    pfVar2 = (float *)(puVar14 + 8);
    FUN_004325b0((float)(fVar16 * (float10)*(float *)(param_1 + 0x6c) +
                        (float10)*(float *)(param_1 + 0x68)),
                 (float)(fVar15 * (float10)fVar4 + (float10)fVar5),pfVar2);
    fVar15 = FUN_00432590();
    fVar15 = fVar15 * (float10)*(float *)(param_1 + 0x74) + (float10)*(float *)(param_1 + 0x70);
    *pfVar2 = (float)(fVar15 * (float10)*pfVar2);
    puVar14[9] = (float)(fVar15 * (float10)(float)puVar14[9]);
    puVar14[10] = (float)(fVar15 * (float10)(float)puVar14[10]);
    fVar15 = FUN_00432590();
    fVar4 = (float)(fVar15 * (float10)*(float *)(param_1 + 0xa0) +
                   (float10)*(float *)(param_1 + 0x94));
    fVar15 = FUN_00432590();
    fVar5 = (float)(fVar15 * (float10)*(float *)(param_1 + 0xa4) +
                   (float10)*(float *)(param_1 + 0x98));
    fVar15 = FUN_00432590();
    fVar6 = (float)(fVar15 * (float10)*(float *)(param_1 + 0xa8) +
                   (float10)*(float *)(param_1 + 0x9c));
    fVar15 = FUN_00432590();
    fVar7 = *(float *)(param_1 + 0xb8);
    fVar8 = *(float *)(param_1 + 0xac);
    fVar16 = FUN_00432590();
    fVar9 = *(float *)(param_1 + 0xbc);
    fVar10 = *(float *)(param_1 + 0xb0);
    fVar17 = FUN_00432590();
    fVar11 = *(float *)(param_1 + 0xc0);
    fVar12 = *(float *)(param_1 + 0xb4);
    puVar14[0xc] = fVar4;
    puVar14[0xd] = fVar5;
    puVar14[0xe] = fVar6;
    FUN_00432590();
    lVar18 = __ftol();
    iVar3 = (int)lVar18 + *(int *)(param_1 + 0x8c);
    puVar14[0xb] = iVar3;
    puVar14[0x12] = ((float)(fVar15 * (float10)fVar7 + (float10)fVar8) - fVar4) / (float)iVar3;
    puVar14[0x13] =
         ((float)(fVar16 * (float10)fVar9 + (float10)fVar10) - fVar5) / (float)(int)puVar14[0xb];
    puVar14[0x14] =
         ((float)(fVar17 * (float10)fVar11 + (float10)fVar12) - fVar6) / (float)(int)puVar14[0xb];
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
    return 1;
  }
  return 0;
}


