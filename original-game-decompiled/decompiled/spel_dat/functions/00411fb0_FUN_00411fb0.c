
/* ==== FUN_00411fb0 @ 00411fb0 ==== 
 * signature: undefined __stdcall FUN_00411fb0(void)
 * body: 00411fb0-00411fcb
 */

void FUN_00411fb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004cb7d8;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_004cb82c = 1;
  return;
}


