
/* ==== FUN_0042bf80 @ 0042bf80 ==== 
 * signature: undefined __stdcall FUN_0042bf80(void)
 * body: 0042bf80-0042c1a1
 */

void FUN_0042bf80(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  DWORD DVar5;
  int iVar6;
  longlong lVar7;
  
  FUN_0042bf00();
  if (3 < DAT_004a9884) {
    DVar5 = GetTickCount();
    if (99 < (int)(DVar5 - DAT_004dd310)) {
      iVar6 = DAT_004dd320 * 0xb0 + DAT_004e6030;
      fVar1 = -(*(float *)(&DAT_0048a816 + DAT_004dd324 * 0x12e) * 10.0);
      DAT_004dd310 = DVar5;
      lVar7 = __ftol();
      fVar2 = *(float *)(iVar6 + 0x7c) * 0.6;
      fVar4 = *(float *)(iVar6 + 0x84) * 0.6;
      iVar6 = (DAT_0049d8b4 & (uint)lVar7) * 4;
      fVar3 = *(float *)(DAT_0050cec0 + iVar6) * fVar2 - *(float *)(DAT_0050ce78 + iVar6) * fVar4;
      fVar2 = *(float *)(DAT_0050ce78 + iVar6) * fVar2 + *(float *)(DAT_0050cec0 + iVar6) * fVar4;
      FUN_004260e0((*(float *)(DAT_0050cec0 + iVar6) * 9.0 -
                   *(float *)(DAT_0050ce78 + iVar6) * fVar1) + DAT_004dd340,DAT_004dd344 - -3.0,
                   (*(float *)(DAT_0050cec0 + iVar6) * fVar1 -
                   *(float *)(DAT_0050ce78 + iVar6) * -9.0) + DAT_004dd348,fVar3,0,fVar2);
      iVar6 = (DAT_0049d8b4 & (uint)lVar7) * 4;
      FUN_004260e0((*(float *)(DAT_0050cec0 + iVar6) * -9.0 -
                   *(float *)(DAT_0050ce78 + iVar6) * fVar1) + DAT_004dd340,DAT_004dd344 - -3.0,
                   (*(float *)(DAT_0050cec0 + iVar6) * fVar1 -
                   *(float *)(DAT_0050ce78 + iVar6) * 9.0) + DAT_004dd348,fVar3,0,fVar2);
    }
  }
  return;
}


