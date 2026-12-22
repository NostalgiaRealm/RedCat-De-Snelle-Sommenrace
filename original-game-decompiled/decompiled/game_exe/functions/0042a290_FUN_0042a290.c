
/* ==== FUN_0042a290 @ 0042a290 ==== 
 * signature: byte __stdcall FUN_0042a290(void)
 * body: 0042a290-0042a3b7
 */

byte FUN_0042a290(void)

{
  int iVar1;
  byte bVar2;
  
  if (DAT_004d4bf0 == 0) {
    FUN_004611f0(s__handle_input_module__input_modu_0048d858);
  }
  if (DAT_004d4be0 == 3) {
    FUN_004611f0(s__handle_input_module__trying_to_r_0048d8a0);
  }
  if (DAT_004d4be0 == 2) {
    FUN_00469d70();
  }
  iVar1 = FUN_004642a0(DAT_004d4bc0,DAT_004d4be4);
  bVar2 = iVar1 != 0;
  iVar1 = FUN_004642a0(DAT_004d4bc4,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = FUN_004642a0(DAT_004d4bc8,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = FUN_004642a0(DAT_004d4bcc,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 8;
  }
  iVar1 = FUN_004642a0(DAT_004d4bd0,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x10;
  }
  iVar1 = FUN_004642a0(DAT_004d4bd4,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x20;
  }
  iVar1 = FUN_004642a0(DAT_004d4bd8,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x40;
  }
  iVar1 = FUN_004642a0(DAT_004d4bdc,DAT_004d4be4);
  if (iVar1 != 0) {
    bVar2 = bVar2 | 0x80;
  }
  return bVar2;
}


