
/* ==== FUN_00411d40 @ 00411d40 ==== 
 * signature: undefined __cdecl FUN_00411d40(int param_1, int param_2, int param_3, float param_4, float param_5, float param_6, float * param_7, float * param_8)
 * body: 00411d40-0041200c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_00411d40(int param_1,int param_2,int param_3,float param_4,float param_5,float param_6,
            float *param_7,float *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar4 = DAT_004d5bec * 0x12a;
  fVar5 = (float10)fpatan((float10)*(float *)(&DAT_004837aa + iVar4) * (float10)param_5,(float10)1);
  fVar6 = (float10)fpatan((float10)*(float *)(&DAT_004837b6 + iVar4) * (float10)param_6,(float10)1);
  fVar5 = (float10)fsin(fVar5 * (float10)*(float *)(&DAT_004837ae + iVar4));
  fVar6 = (float10)fsin((float10)*(float *)(&DAT_004837ba + iVar4) * fVar6);
  fVar2 = *(float *)(&DAT_00483846 + iVar4);
  fVar3 = *(float *)(&DAT_004837be + iVar4);
  *param_7 = (float)(-(float10)*(float *)(param_2 + 4) * (float10)*(float *)(&DAT_004837b2 + iVar4)
                     * (float10)fVar2 * fVar5);
  *param_8 = (float)(-(float10)*(float *)(param_3 + 4) * (float10)fVar2 * (float10)fVar3 * fVar6);
  if ((DAT_004a2138 != 0) && (DAT_004d5bbc == 0)) {
    _DAT_004a1b30 = 0x40e00000;
    *(undefined4 *)(param_1 * 0xb0 + 0x7c + DAT_004de6c8) = 0;
  }
  iVar4 = param_1 * 0xb0;
  fVar2 = *(float *)(DAT_004de6c8 + 0x84 + iVar4);
  if (7.0 <= ABS(*(float *)(DAT_004de6c8 + 0x84 + iVar4))) {
    if (((*param_7 / _DAT_004a212c < 0.0) && (2000.0 < ABS(*param_7 - _DAT_004a212c))) ||
       ((*param_8 / _DAT_004a1ab4 < 0.0 && (2000.0 < ABS(*param_8 - _DAT_004a1ab4))))) {
      *(float *)(DAT_004de6c8 + 0x7c + iVar4) =
           *(float *)(DAT_004de6c8 + 0x7c + iVar4) - *(float *)(DAT_004de6c8 + 0x7c + iVar4);
      DAT_004a2144 = 0;
    }
  }
  else {
    *param_7 = 0.0;
    *param_8 = 0.0;
    if (param_4 == 0.0) {
      *(float *)(DAT_004de6c8 + 0x8c + iVar4) = *(float *)(DAT_004de6c8 + 0x8c + iVar4) * 0.5;
    }
    else {
      pfVar1 = (float *)(DAT_004de6c8 + 0x8c + iVar4);
      if (ABS(fVar2 * 0.14285715) * 3.0 <= ABS(*(float *)(DAT_004de6c8 + 0x8c + iVar4))) {
        if (0.0 <= *pfVar1) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = -1.0;
        }
        *pfVar1 = *pfVar1 - fVar2 * 0.1;
      }
      else {
        if ((*(float *)(DAT_004de6c8 + 0x84 + iVar4) <= 0.0) && (DAT_004a2134 != 0)) {
          param_4 = -param_4;
        }
        if (0.0 <= param_4) {
          fVar2 = 1.0;
        }
        else {
          fVar2 = -1.0;
        }
        *pfVar1 = *pfVar1 - *(float *)(DAT_004de6c8 + 0x84 + iVar4) * 0.14285715 * fVar2 * 0.3;
      }
      DAT_004a2144 = 0;
    }
    *(float *)(DAT_004de6c8 + 0x7c + iVar4) =
         *(float *)(DAT_004de6c8 + 0x7c + iVar4) - *(float *)(DAT_004de6c8 + 0x7c + iVar4);
  }
  *param_7 = (*param_7 + _DAT_004a212c) * 0.5;
  *param_8 = (*param_8 + _DAT_004a1ab4) * 0.5;
  _DAT_004a212c = *param_7;
  _DAT_004a1ab4 = *param_8;
  return;
}


