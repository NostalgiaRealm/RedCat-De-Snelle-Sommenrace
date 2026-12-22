
/* ==== FUN_00402b20 @ 00402b20 ==== 
 * signature: undefined __stdcall FUN_00402b20(void)
 * body: 00402b20-00402b4c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00402b20(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408bb0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408cb4 = 0;
  _DAT_00408cb8 = 0;
  _DAT_00408cc0 = 0;
  _DAT_00408cc4 = 0;
  _DAT_00408cc8 = 0;
  return;
}


