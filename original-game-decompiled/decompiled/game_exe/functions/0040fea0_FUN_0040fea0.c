
/* ==== FUN_0040fea0 @ 0040fea0 ==== 
 * signature: undefined __stdcall FUN_0040fea0(void)
 * body: 0040fea0-0040febb
 */

void FUN_0040fea0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_004a1a48;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_004a1a9c = 1;
  return;
}


