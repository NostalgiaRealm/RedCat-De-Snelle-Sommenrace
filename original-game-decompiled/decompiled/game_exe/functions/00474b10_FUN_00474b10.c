
/* ==== FUN_00474b10 @ 00474b10 ==== 
 * signature: undefined __stdcall FUN_00474b10(void)
 * body: 00474b10-00474b41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00474b10(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00515dc0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00515fc8 = 0;
  _DAT_005172c4 = 0;
  DAT_00515fcc = 0;
  _DAT_00515fd0 = 0;
  _DAT_00515fd4 = 0;
  _DAT_00515fd8 = 0;
  return;
}


