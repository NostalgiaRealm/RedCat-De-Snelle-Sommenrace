
/* ==== FUN_004100e0 @ 004100e0 ==== 
 * signature: undefined __stdcall FUN_004100e0(void)
 * body: 004100e0-004100fb
 */

void FUN_004100e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004a9188;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_004a91dc = 1;
  return;
}


