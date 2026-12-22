
/* ==== thunk_FUN_00420ad0 @ 00420ac0 ==== 
 * signature: undefined __stdcall thunk_FUN_00420ad0(void)
 * body: 00420ac0-00420ac4
 * thunk to: FUN_00420ad0
 */

void thunk_FUN_00420ad0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004ab268;
  iVar2 = 10;
  do {
    FUN_00403bb0(puVar1,0x20,0x22,FUN_0044db10);
    puVar1 = puVar1 + 0x110;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


