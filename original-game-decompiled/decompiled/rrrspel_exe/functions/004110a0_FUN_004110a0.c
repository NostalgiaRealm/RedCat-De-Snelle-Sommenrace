
/* ==== FUN_004110a0 @ 004110a0 ==== 
 * signature: undefined __cdecl FUN_004110a0(int param_1, int param_2)
 * body: 004110a0-00411140
 */

void __cdecl FUN_004110a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = *(float *)(param_1 * 0xb0 + DAT_004e6030 + 0x84);
  iVar3 = DAT_004dd324 * 0x12e;
  fVar2 = *(float *)(&DAT_0048a832 + iVar3) *
          *(float *)(&DAT_0048a81e + iVar3) * *(float *)(&DAT_0048a822 + iVar3) * fVar1 * fVar1;
  if (0.0 < fVar1) {
    *(float *)(param_2 + 8) = fVar2 * -0.5;
    return;
  }
  *(float *)(param_2 + 8) = fVar2 * 0.5;
  return;
}


