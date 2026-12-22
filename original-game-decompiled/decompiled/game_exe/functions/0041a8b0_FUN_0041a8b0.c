
/* ==== FUN_0041a8b0 @ 0041a8b0 ==== 
 * signature: undefined __stdcall FUN_0041a8b0(void)
 * body: 0041a8b0-0041a918
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a8b0(void)

{
  DAT_004a2f40 = DAT_004a2f40 + 1;
  DAT_004a2f34 = DAT_00485d18;
  DAT_004a2f38 = DAT_004a2f20;
  if (DAT_00485d18 == 3) {
    *(undefined4 *)(DAT_004d5be8 * 0xb0 + 0x2c + DAT_004de6c8) = 1;
  }
  FUN_0041a7a0();
  FUN_0041a5b0();
  DAT_004a2f30 = 0;
  FUN_0041a6e0();
  _DAT_004a2f3c = GetTickCount();
  return;
}


