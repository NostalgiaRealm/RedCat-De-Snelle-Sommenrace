
/* ==== FUN_00401d20 @ 00401d20 ==== 
 * signature: char __cdecl FUN_00401d20(int param_1)
 * body: 00401d20-00401ecd
 */

char __cdecl FUN_00401d20(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_10 [4];
  
  local_10[0] = 2e+07;
  local_10[1] = 2e+07;
  local_10[2] = 1.75e+07;
  local_10[3] = 1.5e+07;
  if (param_1 < 0) {
    FUN_004611f0(s__s___d__Invalid_racer_index___d__00480528);
  }
  if (param_1 < 3) {
    iVar4 = DAT_005054c0 +
            *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
    iVar1 = *(int *)(DAT_004d5be8 * 0xb0 + 8 + DAT_004de6c8);
    fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_005054c0 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8);
    if (local_10[(&DAT_00484b68)[param_1 * 0x16]] < fVar3 * fVar3 + fVar2 * fVar2) {
      if ((int)(&DAT_00484b68)[param_1 * 0x16] < DAT_004d5c20) {
        return '\x02';
      }
      return (-(DAT_004d5810 != 0) & 2U) + 1;
    }
  }
  else {
    iVar4 = DAT_005054c0 +
            *(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 8 + DAT_004de6c8) * 0xa9;
    iVar1 = *(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004de6c8);
    fVar2 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_005054c0 + iVar1 + 0x50 + iVar1 * 0xa8);
    fVar3 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_005054c0 + iVar1 + 0x58 + iVar1 * 0xa8);
    if (2e+07 < fVar3 * fVar3 + fVar2 * fVar2) {
      FUN_0040ffa0((&DAT_004a0a28)[param_1 * 0x1b],0);
      return '\x01';
    }
  }
  return '\0';
}


