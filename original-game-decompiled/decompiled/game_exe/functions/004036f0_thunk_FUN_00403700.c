
/* ==== thunk_FUN_00403700 @ 004036f0 ==== 
 * signature: undefined __stdcall thunk_FUN_00403700(void)
 * body: 004036f0-004036f4
 * thunk to: FUN_00403700
 */

void thunk_FUN_00403700(void)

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


