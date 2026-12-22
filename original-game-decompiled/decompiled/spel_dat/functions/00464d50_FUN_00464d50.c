
/* ==== FUN_00464d50 @ 00464d50 ==== 
 * signature: undefined __stdcall FUN_00464d50(void)
 * body: 00464d50-00464d72
 */

void FUN_00464d50(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00509590;
  for (iVar1 = 100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00509720 = 0;
  FUN_0048fc21(0x464d80);
  return;
}


