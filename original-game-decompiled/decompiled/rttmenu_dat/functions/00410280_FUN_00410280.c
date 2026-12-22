
/* ==== FUN_00410280 @ 00410280 ==== 
 * signature: undefined4 __cdecl FUN_00410280(int param_1)
 * body: 00410280-004103bb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00410280(int param_1)

{
  FUN_00416554((int *)&DAT_0046f4a8);
  if (param_1 == 0) {
    FUN_004126ef();
    FUN_0041270c(0x45a940);
    FUN_00412048(0x45ab40,'\x01');
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
    FUN_00410104(0,DAT_00472088,0x3d);
  }
  else if (param_1 == 1) {
    FUN_004126ef();
    FUN_0041270c(0x45aa40);
    FUN_00412048(0x45ab88,'\x01');
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
    FUN_00410104(0,DAT_00472088,0x3d);
  }
  _DAT_0046f808 = FUN_0040df60(0x46f4a8);
  return 0;
}


