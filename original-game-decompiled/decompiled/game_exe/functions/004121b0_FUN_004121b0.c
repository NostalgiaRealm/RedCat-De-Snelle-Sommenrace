
/* ==== FUN_004121b0 @ 004121b0 ==== 
 * signature: undefined __cdecl FUN_004121b0(int param_1)
 * body: 004121b0-0041225c
 */

void __cdecl FUN_004121b0(int param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = param_1 * 0xb0 + DAT_004de6c8;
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
  *(float *)(DAT_005054c0 + *(int *)(iVar1 + 8) * 0xa9 + 0x7c) =
       fVar2 * 0.033333335 * *(float *)(&DAT_00483796 + DAT_004d5bec * 0x12a) * 11.377778;
  return;
}


