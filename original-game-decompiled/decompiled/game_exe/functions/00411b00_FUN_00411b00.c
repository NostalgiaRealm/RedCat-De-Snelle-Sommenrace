
/* ==== FUN_00411b00 @ 00411b00 ==== 
 * signature: undefined __cdecl FUN_00411b00(int param_1, float param_2, int param_3, float param_4, float * param_5)
 * body: 00411b00-00411bc7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00411b00(int param_1,float param_2,int param_3,float param_4,float *param_5)

{
  float fVar1;
  int iVar2;
  
  iVar2 = DAT_004d5bec * 0x12a;
  fVar1 = *(float *)(param_1 * 0xb0 + 0x84 + DAT_004de6c8);
  if ((((param_3 != 0) || (ABS(*(float *)(&DAT_004837ca + iVar2) * param_2) < param_4)) ||
      (((_DAT_004d5c28 < fVar1 || (fVar1 < _DAT_004836f8)) && (DAT_004d5bc0 == 0)))) &&
     (DAT_004a213c != 0)) {
    *param_5 = *(float *)(&DAT_004837ce + iVar2) * -0.5;
    return;
  }
  *param_5 = (*(float *)(&DAT_004837ce + iVar2) / *(float *)(&DAT_004837d2 + iVar2)) * param_4 *
             (2.0 - param_4 / *(float *)(&DAT_004837d2 + iVar2));
  return;
}


