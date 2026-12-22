
/* ==== FUN_00412480 @ 00412480 ==== 
 * signature: undefined __cdecl FUN_00412480(int param_1)
 * body: 00412480-0041252f
 */

void __cdecl FUN_00412480(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = param_1 * 0xb0 + DAT_004e6030;
  fVar2 = *(float *)(iVar1 + 0x8c) * *(float *)(iVar1 + 0x84);
  if (30.0 < ABS(fVar2)) {
    if (0.0 <= fVar2) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = -1.0;
    }
    fVar2 = fVar2 * 30.0;
  }
  *(float *)(DAT_0050ce28 + *(int *)(iVar1 + 8) * 0xa9 + 0x7c) =
       fVar2 * 0.033333335 * *(float *)(&DAT_0048a826 + DAT_004dd324 * 0x12e) * 11.377778;
  return;
}


