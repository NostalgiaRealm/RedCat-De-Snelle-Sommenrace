
/* ==== FUN_004036d0 @ 004036d0 ==== 
 * signature: undefined __stdcall FUN_004036d0(void)
 * body: 004036d0-004036eb
 */

void FUN_004036d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a0898;
  iVar2 = 0x19;
  do {
    FUN_00403720(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


