
/* ==== FUN_004017e0 @ 004017e0 ==== 
 * signature: undefined4 __cdecl FUN_004017e0(int param_1)
 * body: 004017e0-00401833
 */

undefined4 __cdecl FUN_004017e0(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4);
  fVar2 = *(float *)(DAT_00509728 + 0x90 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4);
  if (fVar1 * fVar1 + fVar2 * fVar2 < 20.0) {
    return 1;
  }
  return 0;
}


