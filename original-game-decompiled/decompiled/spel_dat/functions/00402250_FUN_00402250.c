
/* ==== FUN_00402250 @ 00402250 ==== 
 * signature: undefined __stdcall FUN_00402250(void)
 * body: 00402250-0040226b
 */

void FUN_00402250(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004c9d40;
  iVar2 = 0x23;
  do {
    FUN_004022a0(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


