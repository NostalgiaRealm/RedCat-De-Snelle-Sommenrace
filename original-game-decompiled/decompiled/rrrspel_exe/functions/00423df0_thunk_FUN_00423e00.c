
/* ==== thunk_FUN_00423e00 @ 00423df0 ==== 
 * signature: undefined __stdcall thunk_FUN_00423e00(void)
 * body: 00423df0-00423df4
 * thunk to: FUN_00423e00
 */

void thunk_FUN_00423e00(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004aff6c;
  iVar2 = 0x14;
  do {
    FUN_00403bb0(puVar1,0x20,200,FUN_0044db10);
    puVar1 = puVar1 + 0x1910;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


