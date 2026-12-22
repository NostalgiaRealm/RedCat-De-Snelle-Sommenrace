
/* ==== FUN_004098a0 @ 004098a0 ==== 
 * signature: undefined __cdecl FUN_004098a0(int param_1)
 * body: 004098a0-00409910
 */

void __cdecl FUN_004098a0(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  if (3.0 <= *(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4)) {
    pfVar1 = (float *)(&DAT_004c9f88 + param_1 * 0xe1);
    if (2.0 < *(float *)(&DAT_004c9f88 + param_1 * 0xe1)) {
      *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 10;
      *pfVar1 = 0.0;
      return;
    }
    fVar2 = FUN_00464af0(0x509578);
    *pfVar1 = (float)(fVar2 + (float10)*pfVar1);
  }
  return;
}


