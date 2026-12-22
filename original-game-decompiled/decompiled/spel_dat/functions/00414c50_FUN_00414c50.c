
/* ==== FUN_00414c50 @ 00414c50 ==== 
 * signature: undefined __cdecl FUN_00414c50(undefined4 * param_1, int param_2)
 * body: 00414c50-00414d53
 */

void __cdecl FUN_00414c50(undefined4 *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  fVar2 = *(float *)(&DAT_004cbeb4 + (DAT_00500674 + DAT_005005b4 * 0x25) * 4);
  fVar3 = *(float *)(DAT_00509728 + 0x98 + param_2 * 0xc4);
  pfVar1 = (float *)(DAT_00509728 + 0x98 + param_2 * 0xc4);
  fVar3 = fVar3 * fVar3;
  iVar6 = DAT_005005b4 * 0x94;
  fVar4 = *(float *)(&DAT_004cbe40 + iVar6);
  if (*pfVar1 <= 1e-05) {
    fVar5 = 0.0;
    if (*pfVar1 < -1e-05) {
      fVar5 = (fVar3 * 2.8 + *(float *)(&DAT_004cbe28 + iVar6) * 9.8) * fVar2;
    }
  }
  else {
    fVar5 = fVar2 * *(float *)(&DAT_004cbe28 + iVar6) * -9.8 - fVar3 * fVar2 * 2.8;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = fVar5 + fVar3 * fVar4 * -0.456;
  return;
}


