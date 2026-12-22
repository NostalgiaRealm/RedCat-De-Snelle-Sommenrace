
/* ==== FUN_1000f1b9 @ 1000f1b9 ==== 
 * signature: undefined __stdcall FUN_1000f1b9(void)
 * body: 1000f1b9-1000f1e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000f1b9(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_10030c00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_10030ad4 = 0;
  _DAT_10030aec = 0;
  DAT_10030d04 = 0;
  DAT_10030ae0 = 0;
  DAT_10030ae4 = 0;
  DAT_10030ae8 = 0;
  return;
}


