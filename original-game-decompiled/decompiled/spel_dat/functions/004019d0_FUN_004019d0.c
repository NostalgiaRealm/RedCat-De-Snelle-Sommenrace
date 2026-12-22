
/* ==== FUN_004019d0 @ 004019d0 ==== 
 * signature: char __cdecl FUN_004019d0(int param_1)
 * body: 004019d0-00401b70
 */

char __cdecl FUN_004019d0(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_c [3];
  
  local_c[0] = 2e+07;
  local_c[1] = 1.75e+07;
  local_c[2] = 1.5e+07;
  if (param_1 < 0) {
    FUN_00483730((byte *)s__s___d__Invalid_racer_index___d__004a57f0);
  }
  if (param_1 < 3) {
    iVar2 = *(int *)((int)&DAT_004a9260 + param_1 * 0x72);
    iVar1 = DAT_005304e8 +
            *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) *
            0xa9;
    iVar5 = *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
    fVar3 = *(float *)(iVar1 + 0x50) - *(float *)(DAT_005304e8 + iVar5 + 0x50 + iVar5 * 0xa8);
    fVar4 = *(float *)(iVar1 + 0x58) - *(float *)(DAT_005304e8 + iVar5 + 0x58 + iVar5 * 0xa8);
    if (local_c[iVar2] < fVar3 * fVar3 + fVar4 * fVar4) {
      if (iVar2 < DAT_005005e8) {
        return '\x02';
      }
      return (-(DAT_005001ca != 0) & 2U) + 1;
    }
  }
  else {
    iVar1 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    iVar5 = *(int *)(DAT_00509728 + 0xc + iVar1 * 0xc4) * 0xa9 + DAT_005304e8;
    iVar2 = *(int *)(DAT_00509728 + 0xc + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4);
    fVar3 = *(float *)(iVar5 + 0x50) - *(float *)(DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8);
    fVar4 = *(float *)(iVar5 + 0x58) - *(float *)(DAT_005304e8 + iVar2 + 0x58 + iVar2 * 0xa8);
    if (2e+07 < fVar3 * fVar3 + fVar4 * fVar4) {
      FUN_004120b0(iVar1,0);
      return '\x01';
    }
  }
  return '\0';
}


