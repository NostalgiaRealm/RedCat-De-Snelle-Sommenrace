
/* ==== FUN_00452778 @ 00452778 ==== 
 * signature: undefined __stdcall FUN_00452778(void)
 * body: 00452778-004527a0
 */

void FUN_00452778(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0047dc20;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0047db04 = 0;
  DAT_0047db1c = 0;
  DAT_0047dd24 = 0;
  DAT_0047db10 = 0;
  DAT_0047db14 = 0;
  DAT_0047db18 = 0;
  return;
}


