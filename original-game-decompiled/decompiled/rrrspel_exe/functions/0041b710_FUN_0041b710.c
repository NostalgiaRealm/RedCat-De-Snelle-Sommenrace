
/* ==== FUN_0041b710 @ 0041b710 ==== 
 * signature: undefined __stdcall FUN_0041b710(void)
 * body: 0041b710-0041b863
 */

void FUN_0041b710(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  
  DVar3 = GetTickCount();
  if (199 < (int)(DVar3 - DAT_004aab54)) {
    DAT_004aab54 = DVar3;
    uVar4 = FUN_00471770();
    fVar1 = (float)((int)uVar4 % 6 + -3) - -16.0;
    lVar6 = __ftol();
    uVar4 = FUN_00471770();
    iVar5 = ((uint)lVar6 & DAT_0049d8b4) * 4;
    fVar2 = (float)((int)uVar4 % 0x12 + -9);
    FUN_004260e0((*(float *)(DAT_0050cec0 + iVar5) * fVar2 -
                 *(float *)(DAT_0050ce78 + iVar5) * fVar1) + DAT_004dd340,DAT_004dd344 - -5.0,
                 *(float *)(DAT_0050cec0 + iVar5) * fVar1 + *(float *)(DAT_0050ce78 + iVar5) * fVar2
                 + DAT_004dd348,0.0,0,0.0);
  }
  return;
}


