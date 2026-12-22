
/* ==== FUN_0042d500 @ 0042d500 ==== 
 * signature: undefined __stdcall FUN_0042d500(void)
 * body: 0042d500-0042d714
 */

void FUN_0042d500(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  
  FUN_0042d460();
  if (3 < DAT_004cb844) {
    DVar5 = GetTickCount();
    if (99 < (int)(DVar5 - DAT_0050059c)) {
      iVar7 = DAT_00509728 + DAT_005005b0 * 0xc4;
      fVar1 = -(*(float *)(&DAT_004a844e + DAT_005005b4 * 0x12a) * 10.0);
      DAT_0050059c = DVar5;
      lVar8 = __ftol();
      iVar6 = (DAT_004c2d20 & (uint)lVar8) * 4;
      fVar2 = *(float *)(iVar7 + 0x90) * 0.6;
      fVar4 = *(float *)(iVar7 + 0x98) * 0.6;
      fVar3 = *(float *)(iVar6 + DAT_00530580) * fVar2 - *(float *)(iVar6 + DAT_00530538) * fVar4;
      fVar2 = *(float *)(iVar6 + DAT_00530580) * fVar4 + *(float *)(iVar6 + DAT_00530538) * fVar2;
      FUN_004266c0(DAT_005005d0 +
                   (*(float *)(iVar6 + DAT_00530580) * 9.0 -
                   *(float *)(iVar6 + DAT_00530538) * fVar1),DAT_005005d4 + 3.0,
                   DAT_005005d8 +
                   *(float *)(iVar6 + DAT_00530538) * 9.0 + *(float *)(iVar6 + DAT_00530580) * fVar1
                   ,fVar3,0,fVar2);
      iVar7 = (DAT_004c2d20 & (uint)lVar8) * 4;
      FUN_004266c0(DAT_005005d0 +
                   (*(float *)(iVar7 + DAT_00530580) * -9.0 -
                   *(float *)(iVar7 + DAT_00530538) * fVar1),DAT_005005d4 + 3.0,
                   DAT_005005d8 +
                   (*(float *)(iVar7 + DAT_00530580) * fVar1 -
                   *(float *)(iVar7 + DAT_00530538) * 9.0),fVar3,0,fVar2);
    }
  }
  return;
}


