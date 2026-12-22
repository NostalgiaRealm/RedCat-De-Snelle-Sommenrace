
/* ==== FUN_004012f0 @ 004012f0 ==== 
 * signature: longlong __cdecl FUN_004012f0(int param_1, float * param_2)
 * body: 004012f0-00401531
 */

longlong __cdecl FUN_004012f0(int param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float local_10;
  
  iVar5 = param_1 * 0xc4;
  iVar4 = *(int *)(iVar5 + 0xc + DAT_00509728);
  pfVar1 = (float *)(DAT_005304e8 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (4096.0 <= *(float *)(DAT_005304e8 + iVar4 + 0x78 + iVar4 * 0xa8)) {
    *pfVar1 = *pfVar1 - 4096.0;
  }
  iVar4 = *(int *)(iVar5 + 0xc + DAT_00509728);
  pfVar1 = (float *)(DAT_005304e8 + iVar4 + 0x78 + iVar4 * 0xa8);
  if (*(float *)(DAT_005304e8 + iVar4 + 0x78 + iVar4 * 0xa8) < 0.0) {
    *pfVar1 = *pfVar1 + 4096.0;
  }
  iVar4 = *(int *)(iVar5 + 0xc + DAT_00509728);
  local_10 = *param_2 - *(float *)(DAT_005304e8 + iVar4 + 0x50 + iVar4 * 0xa8);
  fVar2 = param_2[2];
  fVar3 = *(float *)(DAT_005304e8 + iVar4 + iVar4 * 0xa8 + 0x58);
  if (local_10 == 0.0) {
    local_10 = 0.1;
  }
  else if ((local_10 <= 0.0) || (0.1 <= local_10)) {
    if ((local_10 < 0.0) && (-0.1 < local_10)) {
      local_10 = -0.1;
    }
  }
  else {
    local_10 = 0.1;
  }
  FUN_00483530((byte *)s_delta_x__f_z__f_004a5734);
  fpatan((float10)(fVar2 - fVar3) / (float10)local_10,(float10)1);
  FUN_00483530((byte *)s_hoek___f_004a5748);
  FUN_00483530((byte *)s_Diff___f_004a5754);
  FUN_00483530((byte *)s_Diff___f_004a5760);
  lVar6 = __ftol();
  return lVar6;
}


