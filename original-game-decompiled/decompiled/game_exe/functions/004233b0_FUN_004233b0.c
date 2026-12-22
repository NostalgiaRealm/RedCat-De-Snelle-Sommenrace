
/* ==== FUN_004233b0 @ 004233b0 ==== 
 * signature: undefined __stdcall FUN_004233b0(void)
 * body: 004233b0-0042348f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004233b0(void)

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
  
  iVar4 = DAT_004a2f20 * 0x160 + DAT_004e0498;
  local_c = *(float *)(iVar4 + 0x54) - *(float *)(iVar4 + 8);
  local_8 = *(float *)(iVar4 + 0x58) - *(float *)(iVar4 + 0xc);
  local_18[2] = *(float *)(iVar4 + 0x5c) - *(float *)(iVar4 + 0x10);
  local_18[0] = -local_c;
  local_18[1] = 0.0;
  local_4 = local_18[2];
  FUN_00450f43(local_18);
  iVar4 = 0;
  do {
    fVar2 = *(float *)((int)&DAT_004a8790 + iVar4) - _DAT_004a86f8;
    fVar1 = *(float *)((int)&DAT_004a8794 + iVar4) - _DAT_004a8700;
    iVar5 = iVar4 + 0x20;
    fVar3 = fVar2 * local_18[0] + fVar1 * local_18[2] + _DAT_004a8700;
    *(float *)((int)&DAT_004a8708 + iVar4) =
         (fVar2 * local_18[2] - fVar1 * local_18[0]) + _DAT_004a86f8;
    *(float *)((int)&DAT_004a870c + iVar4) = fVar3;
    iVar4 = iVar5;
  } while (iVar5 < 0x80);
  return;
}


