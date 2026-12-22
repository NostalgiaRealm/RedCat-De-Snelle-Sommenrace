
/* ==== FUN_00496e20 @ 00496e20 ==== 
 * signature: undefined __stdcall FUN_00496e20(void)
 * body: 00496e20-00496e48
 */

void FUN_00496e20(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00541040;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00540f24 = 0;
  DAT_00540f3c = 0;
  DAT_00541144 = 0;
  DAT_00540f30 = 0;
  DAT_00540f34 = 0;
  DAT_00540f38 = 0;
  return;
}


