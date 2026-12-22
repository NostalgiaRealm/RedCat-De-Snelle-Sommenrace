
/* ==== FUN_00403700 @ 00403700 ==== 
 * signature: undefined __stdcall FUN_00403700(void)
 * body: 00403700-0040371b
 */

void FUN_00403700(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a0708;
  iVar2 = 0x19;
  do {
    FUN_00403720(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


