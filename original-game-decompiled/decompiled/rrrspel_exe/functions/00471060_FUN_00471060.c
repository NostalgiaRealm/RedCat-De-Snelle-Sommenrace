
/* ==== FUN_00471060 @ 00471060 ==== 
 * signature: undefined __stdcall FUN_00471060(void)
 * body: 00471060-00471082
 */

void FUN_00471060(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00512e70;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_0051cab0 = 0;
  DAT_0051cab4 = 1;
  return;
}


