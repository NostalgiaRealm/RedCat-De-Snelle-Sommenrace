
/* ==== FUN_0042ebf0 @ 0042ebf0 ==== 
 * signature: undefined4 __cdecl FUN_0042ebf0(int param_1, int param_2, float param_3)
 * body: 0042ebf0-0042eee3
 */

undefined4 __cdecl FUN_0042ebf0(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0xb0;
  *(float *)(DAT_004de6c8 + 0x7c + iVar7) = *(float *)(DAT_004de6c8 + 0x7c + iVar7) * 0.98;
  *(float *)(DAT_004de6c8 + 0x84 + iVar7) = *(float *)(DAT_004de6c8 + 0x84 + iVar7) * 0.98;
  pfVar1 = (float *)(DAT_004de6c8 + 0x80 + iVar7);
  *pfVar1 = *pfVar1 - *(float *)(DAT_004de6c8 + 0x30 + iVar7);
  iVar5 = DAT_004de6c8 + iVar7;
  iVar4 = *(int *)(iVar5 + 8);
  pfVar1 = (float *)(DAT_005054c0 + iVar4 + 0x50 + iVar4 * 0xa8);
  *pfVar1 = *(float *)(DAT_005054c0 + iVar4 + 0x50 + iVar4 * 0xa8) + *(float *)(iVar5 + 0x7c);
  pfVar1[1] = *(float *)(iVar5 + 0x80) + pfVar1[1];
  pfVar1[2] = *(float *)(iVar5 + 0x84) + pfVar1[2];
  FUN_00442540(param_1);
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar7);
  fVar8 = FUN_004434b0(DAT_004e03c8 +
                       *(int *)(DAT_004dfb14 + *(int *)(DAT_004de6c8 + 0x18 + iVar7) * 4) * 0x184,
                       *(float *)(DAT_005054c0 + iVar4 + iVar4 * 0xa8 + 0x50),
                       *(float *)(DAT_005054c0 + iVar4 + 0x58 + iVar4 * 0xa8));
  fVar2 = (float)fVar8;
  iVar4 = FUN_00440830(DAT_004de6c8 + iVar7);
  fVar3 = *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x54) - fVar2;
  if (*(float *)(DAT_00505768 + 0x74 + iVar4 * 0xbc) *
      *(float *)(DAT_00505768 + 0x74 + iVar4 * 0xbc) <= fVar3 * fVar3) {
    uVar6 = 0;
  }
  else {
    *(float *)(DAT_004de6c8 + 0x80 + iVar7) = *(float *)(DAT_004de6c8 + 0x80 + iVar7) * -0.6;
    *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x54) = fVar2 - -1.0;
    if (*(float *)(DAT_004de6c8 + 0x80 + iVar7) < 2.0) {
      *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x54) = fVar2 + param_3;
      *(undefined4 *)(DAT_004de6c8 + 0x10 + iVar7) = 2;
      *(float *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x74) = (float)param_2;
      *(undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9 + 0x7c) = 0;
    }
    uVar6 = 1;
    *(float *)(DAT_004de6c8 + 0x30 + iVar7) = *(float *)(DAT_004de6c8 + 0x30 + iVar7) * 0.5;
  }
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar7);
  *(float *)(DAT_005054c0 + iVar4 + 0x74 + iVar4 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar4 + 0x74 + iVar4 * 0xa8) - -64.0;
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar7);
  *(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar4 + 0x78 + iVar4 * 0xa8) - -32.0;
  iVar4 = *(int *)(DAT_004de6c8 + 8 + iVar7);
  *(float *)(DAT_005054c0 + iVar4 + 0x7c + iVar4 * 0xa8) =
       *(float *)(DAT_005054c0 + iVar4 + 0x7c + iVar4 * 0xa8) - -48.0;
  FUN_0044dab4(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar7) * 0xa9);
  return uVar6;
}


