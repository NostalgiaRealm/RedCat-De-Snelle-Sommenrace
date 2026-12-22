
/* ==== FUN_0042a910 @ 0042a910 ==== 
 * signature: byte __stdcall FUN_0042a910(void)
 * body: 0042a910-0042aa37
 */

byte FUN_0042a910(void)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_004dc328 == 0) {
    FUN_00465b80(s__handle_input_module__input_modu_00494940);
  }
  if (DAT_004dc318 == 3) {
    FUN_00465b80(s__handle_input_module__trying_to_r_00494988);
  }
  if (DAT_004dc318 == 2) {
    FUN_0046e700();
  }
  iVar1 = FUN_00468c30(DAT_004dc2f8,DAT_004dc31c);
  bVar2 = iVar1 != 0;
  iVar1 = FUN_00468c30(DAT_004dc2fc,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = FUN_00468c30(DAT_004dc300,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = FUN_00468c30(DAT_004dc304,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  iVar1 = FUN_00468c30(DAT_004dc308,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x10;
  }
  iVar1 = FUN_00468c30(DAT_004dc30c,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x20;
  }
  iVar1 = FUN_00468c30(DAT_004dc310,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x40;
  }
  iVar1 = FUN_00468c30(DAT_004dc314,DAT_004dc31c);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x80;
  }
  return bVar2;
}


