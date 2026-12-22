
/* ==== FUN_004104ca @ 004104ca ==== 
 * signature: bool __stdcall FUN_004104ca(void)
 * body: 004104ca-004105c9
 */

bool FUN_004104ca(void)

{
  bool bVar1;
  uint uVar2;
  
  FUN_0042c400();
  FUN_0041007d('\0');
  FUN_00423b10((byte *)s_CHECKING_IF_CD_IS_PRESENT_0045adec);
  uVar2 = FUN_00407692();
  if ((uVar2 & 0xff) == 0) {
    FUN_00423b10((byte *)s_CD_NOT_PRESENT_0045ae08);
    bVar1 = FUN_00413ce2();
  }
  else {
    FUN_00423b10((byte *)s_CD_PRESENT_0045ae18);
    bVar1 = true;
  }
  FUN_0040ffb8('\0');
  FUN_004163a2(&DAT_0046f4a8,0,'\x01');
  FUN_00410104(0,DAT_00472088,0x3d);
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
  FUN_004027d0(0x452214,0,0);
  FUN_00412048(0x45ab40,'\x01');
  return bVar1;
}


