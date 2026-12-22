
/* ==== FUN_004118d0 @ 004118d0 ==== 
 * signature: undefined __cdecl FUN_004118d0(int param_1, float param_2, int param_3, int param_4)
 * body: 004118d0-00411afe
 */

void __cdecl FUN_004118d0(int param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  iVar7 = DAT_004d5bec * 0x12a;
  fVar1 = *(float *)(&DAT_004837f6 + iVar7);
  fVar2 = *(float *)(&DAT_004837c6 + iVar7);
  fVar4 = *(float *)(param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  fVar3 = *(float *)(&DAT_004837d2 + iVar7);
  DAT_004a2140 = (*(float *)(&DAT_004837fe + iVar7) - 0.05) * fVar3;
  fVar5 = DAT_004a2140 / ABS((fVar1 * *(float *)(&DAT_004837de + iVar7) * 9.55414) / fVar2);
  if (DAT_004a213c == 0) {
    if ((param_4 == 1) || (param_2 == 0.0)) {
LAB_004119fc:
      fVar6 = 800.0;
    }
    else {
      fVar6 = ABS(*(float *)(&DAT_004837ca + iVar7) * param_2);
    }
  }
  else if (((DAT_004a213c != 1) || (fVar6 = DAT_004a2140, fVar5 < ABS(fVar4))) &&
          (fVar6 = ABS((*(float *)(&DAT_004837da + DAT_004a213c * 4 + iVar7) * fVar4 * fVar1 *
                       9.55414) / fVar2), fVar6 < 800.0)) goto LAB_004119fc;
  if (fVar3 * *(float *)(&DAT_004837fe + iVar7) <= fVar6) {
    if (((fVar3 * *(float *)(&DAT_004837fa + iVar7) < fVar6) && (DAT_004a213c != 6)) &&
       (*(float *)(&DAT_004837de + DAT_004a213c * 4 + iVar7) != -1.0)) {
      DAT_004a213c = DAT_004a213c + 1;
    }
  }
  else {
    if (DAT_004a213c == 0) goto LAB_00411a6b;
    if (DAT_004a213c == 1) {
      if (param_3 == 1) {
        DAT_004a213c = 0;
      }
    }
    else {
      DAT_004a213c = DAT_004a213c + -1;
    }
  }
  if (DAT_004a213c != 0) {
    if ((DAT_004a213c == 1) && (ABS(fVar4) <= fVar5)) {
      return;
    }
    DAT_004a2140 = ABS((*(float *)(&DAT_004837da + DAT_004a213c * 4 + iVar7) * fVar4 * fVar1 *
                       9.55414) / fVar2);
    if (DAT_004a2140 < 800.0) {
      DAT_004a2140 = 800.0;
      return;
    }
    return;
  }
LAB_00411a6b:
  if ((param_4 != 1) && (param_2 != 0.0)) {
    DAT_004a2140 = ABS(*(float *)(&DAT_004837ca + iVar7) * param_2);
    return;
  }
  DAT_004a2140 = 800.0;
  return;
}


