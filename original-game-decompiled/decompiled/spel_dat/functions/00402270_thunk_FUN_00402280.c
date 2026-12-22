
/* ==== thunk_FUN_00402280 @ 00402270 ==== 
 * signature: undefined __stdcall thunk_FUN_00402280(void)
 * body: 00402270-00402274
 * thunk to: FUN_00402280
 */

void thunk_FUN_00402280(void)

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


