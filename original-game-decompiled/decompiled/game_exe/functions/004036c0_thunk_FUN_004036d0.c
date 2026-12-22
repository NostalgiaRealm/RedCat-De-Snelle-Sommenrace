
/* ==== thunk_FUN_004036d0 @ 004036c0 ==== 
 * signature: undefined __stdcall thunk_FUN_004036d0(void)
 * body: 004036c0-004036c4
 * thunk to: FUN_004036d0
 */

void thunk_FUN_004036d0(void)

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


