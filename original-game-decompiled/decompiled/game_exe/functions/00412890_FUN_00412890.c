
/* ==== FUN_00412890 @ 00412890 ==== 
 * signature: undefined __cdecl FUN_00412890(int param_1)
 * body: 00412890-0041293e
 */

void __cdecl FUN_00412890(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = param_1 * 0xb0;
  iVar1 = *(int *)(DAT_004de6c8 + 8 + iVar2);
  fVar3 = FUN_004434b0(DAT_004e03c8 +
                       *(int *)(DAT_004dfb14 + *(int *)(DAT_004de6c8 + 0x18 + iVar2) * 4) * 0x184,
                       *(float *)(DAT_005054c0 + iVar1 + iVar1 * 0xa8 + 0x50),
                       *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8));
  iVar1 = *(int *)(DAT_004de6c8 + 8 + iVar2);
  if ((float10)*(float *)(DAT_005054c0 + iVar1 + 0x54 + iVar1 * 0xa8) < fVar3 - (float10)1.0) {
    *(float *)(DAT_005054c0 + iVar1 + 0x54 + iVar1 * 0xa8) = (float)(fVar3 - (float10)1.0);
    *(float *)(DAT_004de6c8 + 0x80 + iVar2) = -*(float *)(DAT_004de6c8 + 0x80 + iVar2);
    return;
  }
  return;
}


