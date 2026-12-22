
/* ==== FUN_00424190 @ 00424190 ==== 
 * signature: undefined __stdcall FUN_00424190(void)
 * body: 00424190-0042425d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424190(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_18 [3];
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = DAT_004cd190 * 0x160 + DAT_0050b4a0;
  local_c = *(float *)(iVar3 + 0x54) - *(float *)(iVar3 + 8);
  local_8 = *(float *)(iVar3 + 0x58) - *(float *)(iVar3 + 0xc);
  local_18[2] = *(float *)(iVar3 + 0x5c) - *(float *)(iVar3 + 0x10);
  local_18[0] = -local_c;
  local_18[1] = 0.0;
  local_4 = local_18[2];
  FUN_00475640(local_18);
  iVar3 = 0;
  do {
    fVar1 = *(float *)((int)&DAT_004d2aa0 + iVar3) - _DAT_004d2a08;
    fVar2 = *(float *)((int)&DAT_004d2aa4 + iVar3) - _DAT_004d2a10;
    iVar4 = iVar3 + 0x20;
    *(float *)((int)&DAT_004d2a18 + iVar3) =
         (local_18[2] * fVar1 - fVar2 * local_18[0]) + _DAT_004d2a08;
    *(float *)((int)&DAT_004d2a1c + iVar3) =
         fVar1 * local_18[0] + local_18[2] * fVar2 + _DAT_004d2a10;
    iVar3 = iVar4;
  } while (iVar4 < 0x80);
  return;
}


