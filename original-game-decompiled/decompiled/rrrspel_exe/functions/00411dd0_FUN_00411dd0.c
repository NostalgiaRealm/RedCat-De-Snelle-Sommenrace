
/* ==== FUN_00411dd0 @ 00411dd0 ==== 
 * signature: undefined __cdecl FUN_00411dd0(int param_1, float param_2, int param_3, float param_4, float * param_5)
 * body: 00411dd0-00411e9b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00411dd0(int param_1,float param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  
  iVar2 = DAT_004dd324 * 0x12e;
  fVar1 = *(float *)(param_1 * 0xb0 + 0x84 + DAT_004e6030);
  if ((((param_3 != 0) || (ABS(*(float *)(&DAT_0048a85a + iVar2) * param_2) < param_4)) ||
      (((_DAT_004dd360 < fVar1 || (fVar1 < _DAT_0048a788)) && (DAT_004dd2f8 == 0)))) &&
     (DAT_004a987c != 0)) {
    *param_5 = *(float *)(&DAT_0048a85e + iVar2) * -0.5;
    return;
  }
  *param_5 = (*(float *)(&DAT_0048a85e + iVar2) / *(float *)(&DAT_0048a862 + iVar2)) * param_4 *
             (2.0 - param_4 / *(float *)(&DAT_0048a862 + iVar2));
  return;
}


