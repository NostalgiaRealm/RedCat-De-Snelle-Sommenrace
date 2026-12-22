
/* ==== FUN_0040f4ea @ 0040f4ea ==== 
 * signature: undefined4 __cdecl FUN_0040f4ea(int param_1)
 * body: 0040f4ea-0040f5fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0040f4ea(int param_1)

{
  if (param_1 == 1) {
    FUN_004126ef();
    FUN_0041270c(0x45a400);
    FUN_00416554((int *)&DAT_0046ee20);
    FUN_0040ee71();
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
  }
  else if (param_1 == 2) {
    FUN_004126ef();
    FUN_0041270c(0x45a500);
    FUN_00416554((int *)&DAT_0046ee20);
    FUN_0040f22d();
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
  }
  _DAT_0046f478 = FUN_0040df60(0x46ee20);
  return 0;
}


