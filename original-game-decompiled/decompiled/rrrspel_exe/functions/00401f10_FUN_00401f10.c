
/* ==== FUN_00401f10 @ 00401f10 ==== 
 * signature: undefined4 __cdecl FUN_00401f10(int param_1)
 * body: 00401f10-00401fa3
 */

undefined4 __cdecl FUN_00401f10(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = DAT_0050ce28 + *(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004e6030) * 0xa9;
  iVar1 = *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_0050ce28 + iVar1 + 0x50 + iVar1 * 0xa8);
  fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_0050ce28 + iVar1 + 0x58 + iVar1 * 0xa8);
  if (fVar3 * fVar3 + fVar2 * fVar2 < 1.5e+07) {
    return 1;
  }
  return 0;
}


