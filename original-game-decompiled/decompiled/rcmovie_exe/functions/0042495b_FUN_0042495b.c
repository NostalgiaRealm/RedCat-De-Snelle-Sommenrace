
/* ==== FUN_0042495b @ 0042495b ==== 
 * signature: undefined __stdcall FUN_0042495b(void)
 * body: 0042495b-00424983
 */

void FUN_0042495b(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0043e6a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0043e584 = 0;
  DAT_0043e59c = 0;
  DAT_0043e7a4 = 0;
  DAT_0043e590 = 0;
  DAT_0043e594 = 0;
  DAT_0043e598 = 0;
  return;
}


