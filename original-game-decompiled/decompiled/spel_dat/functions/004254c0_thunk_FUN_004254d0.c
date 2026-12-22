
/* ==== thunk_FUN_004254d0 @ 004254c0 ==== 
 * signature: undefined __stdcall thunk_FUN_004254d0(void)
 * body: 004254c0-004254c4
 * thunk to: FUN_004254d0
 */

void thunk_FUN_004254d0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004f2138;
  iVar2 = 100;
  do {
    FUN_00402820(puVar1,0x20,6,FUN_00421bc0);
    puVar1 = puVar1 + 0x134;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


