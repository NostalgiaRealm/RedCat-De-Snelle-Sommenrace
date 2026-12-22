
/* ==== FUN_0042be10 @ 0042be10 ==== 
 * signature: byte __stdcall FUN_0042be10(void)
 * body: 0042be10-0042bf37
 */

byte FUN_0042be10(void)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_004fef10 == 0) {
    FUN_00483730((byte *)s__handle_input_module__input_modu_004b2d54);
  }
  if (DAT_004fef00 == 3) {
    FUN_00483730((byte *)s__handle_input_module__trying_to_r_004b2d9c);
  }
  if (DAT_004fef00 == 2) {
    FUN_0048c5b0();
  }
  iVar1 = FUN_00486f00(DAT_004feee0,DAT_004fef04);
  bVar2 = iVar1 != 0;
  iVar1 = FUN_00486f00(DAT_004feee4,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = FUN_00486f00(DAT_004feee8,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = FUN_00486f00(DAT_004feeec,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  iVar1 = FUN_00486f00(DAT_004feef0,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x10;
  }
  iVar1 = FUN_00486f00(DAT_004feef4,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x20;
  }
  iVar1 = FUN_00486f00(DAT_004feef8,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x40;
  }
  iVar1 = FUN_00486f00(DAT_004feefc,DAT_004fef04);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x80;
  }
  return bVar2;
}


