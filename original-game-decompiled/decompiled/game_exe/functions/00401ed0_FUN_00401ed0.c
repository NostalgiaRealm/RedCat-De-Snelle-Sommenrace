
/* ==== FUN_00401ed0 @ 00401ed0 ==== 
 * signature: undefined4 __cdecl FUN_00401ed0(int param_1)
 * body: 00401ed0-00401f63
 */

undefined4 __cdecl FUN_00401ed0(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = DAT_005054c0 + *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
  iVar1 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
  fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_005054c0 + iVar1 + 0x50 + iVar1 * 0xa8);
  fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8);
  if (fVar3 * fVar3 + fVar2 * fVar2 < 1.5e+07) {
    return 1;
  }
  return 0;
}


