
/* ==== FUN_0042c290 @ 0042c290 ==== 
 * signature: undefined __stdcall FUN_0042c290(void)
 * body: 0042c290-0042c2d7
 */

void FUN_0042c290(void)

{
  bool bVar1;
  float10 fVar2;
  
  if (DAT_00500196 == 0) {
    bVar1 = DAT_005001c6 != 0;
    fVar2 = FUN_00464af0(0x509578);
    if (((float10)1.0 / fVar2 < (float10)10.0) && ((int)((-(uint)bVar1 & 10) + 0xf) < DAT_005001a6))
    {
      DAT_005001a6 = DAT_005001a6 + -1;
    }
  }
  return;
}


