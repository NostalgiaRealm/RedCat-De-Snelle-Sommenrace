
/* ==== FUN_00410750 @ 00410750 ==== 
 * signature: float10 __cdecl FUN_00410750(int param_1)
 * body: 00410750-00410822
 */

float10 __cdecl FUN_00410750(int param_1)

{
  float fVar1;
  int iVar2;
  
  fVar1 = (float)(*(int *)(DAT_004caca0 + 0x60 +
                          *(int *)(DAT_00509728 + 0x10 +
                                  *(int *)((int)&DAT_004a9264 + param_1 * 0x72) * 0xc4) * 0x6c) -
                 DAT_005005f8);
  if (25.0 <= fVar1) {
    return (float10)25.0;
  }
  if (((fVar1 <= -5.0) && (-10.0 <= fVar1)) || (fVar1 <= -10.1)) {
    iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  }
  else {
    iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 0x1c) {
      return (float10)*(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) * (float10)0.9945;
    }
  }
  return (float10)*(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4);
}


