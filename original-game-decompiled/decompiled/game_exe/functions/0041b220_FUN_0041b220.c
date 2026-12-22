
/* ==== FUN_0041b220 @ 0041b220 ==== 
 * signature: undefined __stdcall FUN_0041b220(void)
 * body: 0041b220-0041b373
 */

void FUN_0041b220(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  DVar3 = GetTickCount();
  if (199 < (int)(DVar3 - DAT_004a341c)) {
    DAT_004a341c = DVar3;
    uVar4 = FUN_0046cd00();
    fVar1 = (float)((int)uVar4 % 6 + -3) - -16.0;
    lVar6 = __ftol();
    uVar4 = FUN_0046cd00();
    iVar5 = ((uint)lVar6 & DAT_00496294) * 4;
    fVar2 = (float)((int)uVar4 % 0x12 + -9);
    FUN_00425b50((*(float *)(DAT_00505558 + iVar5) * fVar2 -
                 *(float *)(DAT_00505510 + iVar5) * fVar1) + DAT_004d5c08,DAT_004d5c0c - -5.0,
                 *(float *)(DAT_00505558 + iVar5) * fVar1 + *(float *)(DAT_00505510 + iVar5) * fVar2
                 + DAT_004d5c10,0.0,0,0.0);
  }
  return;
}


