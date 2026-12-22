
/* ==== FUN_00412b60 @ 00412b60 ==== 
 * signature: undefined __cdecl FUN_00412b60(int param_1)
 * body: 00412b60-00412c13
 */

void __cdecl FUN_00412b60(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004e6030 + 8 + iVar2);
  fVar3 = FUN_00447180(DAT_004e7d30 +
                       *(int *)(DAT_004e747c + *(int *)(DAT_004e6030 + 0x18 + iVar2) * 4) * 0x984,
                       *(float *)(DAT_0050ce28 + iVar1 + iVar1 * 0xa8 + 0x50),
                       *(float *)(DAT_0050ce28 + iVar1 + 0x58 + iVar1 * 0xa8));
  iVar1 = *(int *)(DAT_004e6030 + 8 + iVar2);
  if ((float10)*(float *)(DAT_0050ce28 + iVar1 + 0x54 + iVar1 * 0xa8) < fVar3 - (float10)1.0) {
    *(float *)(DAT_0050ce28 + iVar1 + 0x54 + iVar1 * 0xa8) = (float)(fVar3 - (float10)1.0);
    *(float *)(DAT_004e6030 + 0x80 + iVar2) = -*(float *)(DAT_004e6030 + 0x80 + iVar2);
    return;
  }
  return;
}


