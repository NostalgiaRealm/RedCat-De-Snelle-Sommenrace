
/* ==== FUN_0046c6d0 @ 0046c6d0 ==== 
 * signature: undefined __stdcall FUN_0046c6d0(void)
 * body: 0046c6d0-0046c6f2
 */

void FUN_0046c6d0(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0050b4f8;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_00515138 = 0;
  DAT_0051513c = 1;
  return;
}


