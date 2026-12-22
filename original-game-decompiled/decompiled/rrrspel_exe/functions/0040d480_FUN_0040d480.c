
/* ==== FUN_0040d480 @ 0040d480 ==== 
 * signature: undefined __cdecl FUN_0040d480(float param_1)
 * body: 0040d480-0040d5be
 */

void __cdecl FUN_0040d480(float param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  longlong lVar4;
  float local_c [2];
  undefined4 local_4;
  
  iVar2 = (int)param_1 * 0x6c;
  *(undefined4 *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x38 + DAT_004e6030) = 0;
  local_c[0] = *(float *)(DAT_0050ce28 +
                          *(int *)(*(int *)(&DAT_004a8170 + iVar2) * 0xb0 + 8 + DAT_004e6030) * 0xa9
                         + 0x50);
  local_4 = *(undefined4 *)
             (DAT_0050ce28 +
              *(int *)(*(int *)(&DAT_004a8170 + iVar2) * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 0x58);
  lVar4 = FUN_004016a0((float)(&DAT_004a8168)[(int)param_1 * 0x1b],local_c);
  if ((0x400 < (int)lVar4) && ((int)lVar4 < 0xc00)) {
    FUN_0040c890(param_1);
    *(undefined4 *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0x41200000;
    fVar3 = FUN_00445e10(0x4e60c0);
    fVar1 = *(float *)(&DAT_004a817c + iVar2);
    *(float *)(&DAT_004a817c + iVar2) = (float)(fVar3 + (float10)fVar1);
    if ((float10)3.0 < fVar3 + (float10)fVar1) {
      *(undefined4 *)((&DAT_004a8168)[(int)param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0;
    }
  }
  FUN_00412c20((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[(int)param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[(int)param_1 * 0x1b]);
  return;
}


