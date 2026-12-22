
/* ==== FUN_004238d0 @ 004238d0 ==== 
 * signature: undefined __stdcall FUN_004238d0(void)
 * body: 004238d0-004239b1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004238d0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float local_18 [3];
  float local_c;
  float local_8;
  float local_4;
  
  iVar4 = DAT_004aa658 * 0x160 + DAT_004e7df0;
  local_c = *(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 8);
  local_8 = *(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0xc);
  local_18[2] = *(float *)(iVar4 + 0x5c) - *(float *)(iVar4 + 0x10);
  local_18[0] = -local_c;
  local_18[1] = 0.0;
  local_4 = local_18[2];
  FUN_00455713(local_18);
  iVar4 = 0;
  do {
    fVar2 = *(float *)((int)&DAT_004afecc + iVar4) - _DAT_004afe38;
    fVar1 = *(float *)((int)&DAT_004afec8 + iVar4) - _DAT_004afe30;
    iVar5 = iVar4 + 0x20;
    fVar3 = fVar2 * local_18[2] + local_18[0] * fVar1 + _DAT_004afe38;
    *(float *)((int)&DAT_004afe40 + iVar4) =
         (local_18[2] * fVar1 - fVar2 * local_18[0]) + _DAT_004afe30;
    *(float *)((int)&DAT_004afe44 + iVar4) = fVar3;
    iVar4 = iVar5;
  } while (iVar5 < 0x80);
  return;
}


