
/* ==== FUN_0041c7b0 @ 0041c7b0 ==== 
 * signature: undefined __stdcall FUN_0041c7b0(void)
 * body: 0041c7b0-0041c905
 */

void FUN_0041c7b0(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  DVar3 = GetTickCount();
  if (199 < (int)(DVar3 - DAT_004cd68c)) {
    DAT_004cd68c = DVar3;
    uVar4 = FUN_0048fc95();
    fVar1 = (float)((int)uVar4 % 6 + -3) + 16.0;
    lVar6 = __ftol();
    uVar4 = FUN_0048fc95();
    iVar5 = (DAT_004c2d20 & (uint)lVar6) * 4;
    fVar2 = (float)((int)uVar4 % 0x12 + -9);
    FUN_004266c0(DAT_005005d0 +
                 (*(float *)(iVar5 + DAT_00530580) * fVar2 -
                 *(float *)(iVar5 + DAT_00530538) * fVar1),DAT_005005d4 + 5.0,
                 DAT_005005d8 +
                 *(float *)(iVar5 + DAT_00530580) * fVar1 + fVar2 * *(float *)(iVar5 + DAT_00530538)
                 ,0.0,0,0.0);
  }
  return;
}


