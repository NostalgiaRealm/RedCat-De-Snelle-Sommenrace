
/* ==== FUN_00402280 @ 00402280 ==== 
 * signature: undefined __stdcall FUN_00402280(void)
 * body: 00402280-0040229b
 */

void FUN_00402280(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004c9b10;
  iVar2 = 0x23;
  do {
    FUN_004022a0(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


