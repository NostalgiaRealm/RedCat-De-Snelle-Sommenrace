
/* ==== FUN_00411b90 @ 00411b90 ==== 
 * signature: undefined __cdecl FUN_00411b90(int param_1, float param_2, int param_3, int param_4)
 * body: 00411b90-00411dc9
 */

void __cdecl FUN_00411b90(int param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar7 = DAT_004dd324 * 0x12e;
  fVar1 = *(float *)(&DAT_0048a886 + iVar7);
  fVar2 = *(float *)(&DAT_0048a856 + iVar7);
  fVar4 = *(float *)(param_1 * 0xb0 + DAT_004e6030 + 0x84);
  fVar3 = *(float *)(&DAT_0048a862 + iVar7);
  DAT_004a9880 = (*(float *)(&DAT_0048a88e + iVar7) - 0.05) * fVar3;
  fVar5 = DAT_004a9880 / ABS((fVar1 * *(float *)(&DAT_0048a86e + iVar7) * 9.55414) / fVar2);
  if (DAT_004a987c == 0) {
    if ((param_4 == 1) || (param_2 == 0.0)) {
LAB_00411cc0:
      fVar6 = 800.0;
    }
    else {
      fVar6 = ABS(*(float *)(&DAT_0048a85a + iVar7) * param_2);
    }
  }
  else if (((DAT_004a987c != 1) || (fVar6 = DAT_004a9880, fVar5 < ABS(fVar4))) &&
          (fVar6 = ABS((*(float *)(&DAT_0048a86a + DAT_004a987c * 4 + iVar7) * fVar1 * fVar4 *
                       9.55414) / fVar2), fVar6 < 800.0)) goto LAB_00411cc0;
  if (fVar3 * *(float *)(&DAT_0048a88e + iVar7) <= fVar6) {
    if (((fVar3 * *(float *)(&DAT_0048a88a + iVar7) < fVar6) && (DAT_004a987c != 6)) &&
       (*(float *)(&DAT_0048a86e + DAT_004a987c * 4 + iVar7) != -1.0)) {
      DAT_004a987c = DAT_004a987c + 1;
    }
  }
  else {
    if (DAT_004a987c == 0) goto LAB_00411d2f;
    if (DAT_004a987c == 1) {
      if (param_3 == 1) {
        DAT_004a987c = 0;
      }
    }
    else {
      DAT_004a987c = DAT_004a987c + -1;
    }
  }
  if (DAT_004a987c != 0) {
    if ((DAT_004a987c == 1) && (ABS(fVar4) <= fVar5)) {
      return;
    }
    DAT_004a9880 = ABS((*(float *)(&DAT_0048a86a + DAT_004a987c * 4 + iVar7) * fVar1 * fVar4 *
                       9.55414) / fVar2);
    if (DAT_004a9880 < 800.0) {
      DAT_004a9880 = 800.0;
      return;
    }
    return;
  }
LAB_00411d2f:
  if ((param_4 != 1) && (param_2 != 0.0)) {
    DAT_004a9880 = ABS(*(float *)(&DAT_0048a85a + iVar7) * param_2);
    return;
  }
  DAT_004a9880 = 800.0;
  return;
}


