
/* ==== FUN_0040536b @ 0040536b ==== 
 * signature: undefined __stdcall FUN_0040536b(void)
 * body: 0040536b-00405393
 */

void FUN_0040536b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00408f40;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00408e18 = 0;
  DAT_00408e2c = 0;
  DAT_00409044 = 0;
  DAT_00408e20 = 0;
  DAT_00408e24 = 0;
  DAT_00408e28 = 0;
  return;
}


