
/* ==== FUN_00412620 @ 00412620 ==== 
 * signature: float10 __cdecl FUN_00412620(float param_1, float * param_2)
 * body: 00412620-00412710
 */

float10 __cdecl FUN_00412620(float param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar3 = param_1;
  if (((int)param_1 < 3) || (param_1 = 0.1, *(int *)((int)&DAT_004c9f74 + (int)fVar3 * 0xe1) != 3))
  {
    param_1 = 0.0;
  }
  iVar1 = *(int *)(&DAT_004c9fb8 + (int)fVar3 * 0xe1);
  iVar2 = *(int *)((int)&DAT_004c9f70 + (int)fVar3 * 0xe1);
  fVar4 = FUN_004012b0();
  if ((DAT_0050023e != 0) && (fVar4 < (float10)1.0)) {
    fVar4 = (float10)1.0;
  }
  fVar5 = (float10)*(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) /
          (fVar4 * (float10)*(float *)(&DAT_004cb978 +
                                      (iVar1 + DAT_005005b4 * 0x1f + DAT_00500680 * 6) * 4));
  *param_2 = (float)fVar5;
  fVar4 = ((float10)1.0 - fVar5) *
          (float10)*(float *)(&DAT_004cb948 + (iVar1 + DAT_005005b4 * 0x1f + DAT_00500680 * 6) * 4)
          * fVar4;
  if (fVar4 < (float10)0.0) {
    fVar4 = (float10)0.0;
  }
  return fVar4 + (float10)param_1;
}


