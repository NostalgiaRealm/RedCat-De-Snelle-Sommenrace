
/* ==== FUN_00410e00 @ 00410e00 ==== 
 * signature: undefined __cdecl FUN_00410e00(int param_1, int param_2)
 * body: 00410e00-00410e95
 */

void __cdecl FUN_00410e00(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = *(float *)(param_1 * 0xb0 + DAT_004de6c8 + 0x84);
  iVar3 = DAT_004d5bec * 0x12a;
  fVar2 = *(float *)(&DAT_004837a2 + iVar3) *
          fVar1 * *(float *)(&DAT_00483792 + iVar3) * *(float *)(&DAT_0048378e + iVar3) * fVar1;
  if (0.0 < fVar1) {
    *(float *)(param_2 + 8) = fVar2 * -0.5;
    return;
  }
  *(float *)(param_2 + 8) = fVar2 * 0.5;
  return;
}


