
/* ==== FUN_0042b7b0 @ 0042b7b0 ==== 
 * signature: undefined __stdcall FUN_0042b7b0(void)
 * body: 0042b7b0-0042b9f2
 */

void FUN_0042b7b0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  FUN_0042b730();
  if (3 < DAT_004a2144) {
    DVar5 = GetTickCount();
    if (99 < (int)(DVar5 - DAT_004d5bd8)) {
      iVar7 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
      fVar1 = -(*(float *)(&DAT_00483786 + DAT_004d5bec * 0x12a) * 10.0);
      DAT_004d5bd8 = DVar5;
      lVar8 = __ftol();
      iVar6 = ((uint)lVar8 & DAT_00496294) * 4;
      fVar2 = *(float *)(iVar7 + 0x7c) * 0.6;
      fVar3 = *(float *)(iVar7 + 0x84) * 0.6;
      fVar4 = *(float *)(DAT_00505558 + iVar6) * fVar2 - *(float *)(DAT_00505510 + iVar6) * fVar3;
      fVar2 = *(float *)(DAT_00505510 + iVar6) * fVar2 + *(float *)(DAT_00505558 + iVar6) * fVar3;
      FUN_00425b50((*(float *)(DAT_00505558 + iVar6) * 9.0 -
                   *(float *)(DAT_00505510 + iVar6) * fVar1) + DAT_004d5c08,DAT_004d5c0c - -3.0,
                   (*(float *)(DAT_00505558 + iVar6) * fVar1 -
                   *(float *)(DAT_00505510 + iVar6) * -9.0) + DAT_004d5c10,fVar4,0,fVar2);
      iVar6 = ((uint)lVar8 & DAT_00496294) * 4;
      FUN_00425b50((*(float *)(DAT_00505558 + iVar6) * -9.0 -
                   *(float *)(DAT_00505510 + iVar6) * fVar1) + DAT_004d5c08,DAT_004d5c0c - -3.0,
                   (*(float *)(DAT_00505558 + iVar6) * fVar1 -
                   *(float *)(DAT_00505510 + iVar6) * 9.0) + DAT_004d5c10,fVar4,0,fVar2);
    }
  }
  return;
}


