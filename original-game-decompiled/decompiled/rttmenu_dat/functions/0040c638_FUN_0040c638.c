
/* ==== FUN_0040c638 @ 0040c638 ==== 
 * signature: undefined __cdecl FUN_0040c638(int param_1)
 * body: 0040c638-0040c7c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040c638(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    FUN_0040132a(0x46e048);
    FUN_004126ef();
    FUN_0041270c(0x458488);
    FUN_00416554((int *)&DAT_0046dcf8);
    iVar1 = FUN_0040c7ca(DAT_0045b0c8);
    FUN_0041586a(&DAT_0046dca0,iVar1);
    FUN_0040c323();
    FUN_004151c8((int *)&DAT_0046dca0);
  }
  else if (param_1 == 2) {
    FUN_0040132a(0x46e048);
    FUN_004126ef();
    if (*(int *)(&DAT_0046fa28 + DAT_00472088 * 0x110) == 0) {
      FUN_0040c804();
    }
    FUN_0041270c(0x458730);
    FUN_00416554((int *)&DAT_0046dcf8);
    FUN_004027d0(0x452214,0xfffffffe,0);
    FUN_0041862c(0,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
    FUN_004027d0(0x452214,0,0);
    _DAT_00458c0c = *(int *)(&DAT_0046fa28 + DAT_00472088 * 0x110) + 6;
    FUN_0040d3a1();
  }
  else if (param_1 == 3) {
    FUN_0040132a(0x46e048);
    FUN_004126ef();
    FUN_0041270c(0x4588b8);
    FUN_00416554((int *)&DAT_0046dcf8);
    FUN_0040c845(0);
    FUN_00412048(0x458a70,'\x01');
  }
  FUN_0040df60(0x46dcf8);
  return;
}


