
/* ==== FUN_00404d4b @ 00404d4b ==== 
 * signature: undefined __stdcall FUN_00404d4b(void)
 * body: 00404d4b-00404d73
 */

void FUN_00404d4b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408160;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408030 = 0;
  DAT_0040804c = 0;
  DAT_00408264 = 0;
  DAT_00408040 = 0;
  DAT_00408044 = 0;
  DAT_00408048 = 0;
  return;
}


