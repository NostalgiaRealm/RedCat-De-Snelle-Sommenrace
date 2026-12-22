
/* ==== FUN_0042ad90 @ 0042ad90 ==== 
 * signature: undefined __stdcall FUN_0042ad90(void)
 * body: 0042ad90-0042add7
 */

void FUN_0042ad90(void)

{
  bool bVar1;
  float10 fVar2;
  
  if (DAT_004dcf14 == 0) {
    bVar1 = DAT_004dcf44 != 0;
    fVar2 = FUN_00445e10(0x4e60c0);
    if (((float10)1.0 / fVar2 < (float10)10.0) && ((int)((-(uint)bVar1 & 10) + 0xf) < DAT_004dcf24))
    {
      DAT_004dcf24 = DAT_004dcf24 + -1;
    }
  }
  return;
}


