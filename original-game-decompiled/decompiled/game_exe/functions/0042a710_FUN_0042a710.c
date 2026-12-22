
/* ==== FUN_0042a710 @ 0042a710 ==== 
 * signature: undefined __stdcall FUN_0042a710(void)
 * body: 0042a710-0042a757
 */

void FUN_0042a710(void)

{
  bool bVar1;
  float10 fVar2;
  
  if (DAT_004d57dc == 0) {
    bVar1 = DAT_004d580c != 0;
    fVar2 = FUN_00442180(0x4de758);
    if (((float10)1.0 / fVar2 < (float10)10.0) && ((int)((-(uint)bVar1 & 10) + 0xf) < DAT_004d57ec))
    {
      DAT_004d57ec = DAT_004d57ec + -1;
    }
  }
  return;
}


