
/* ==== thunk_FUN_004252c0 @ 004252b0 ==== 
 * signature: undefined __stdcall thunk_FUN_004252c0(void)
 * body: 004252b0-004252b4
 * thunk to: FUN_004252c0
 */

void thunk_FUN_004252c0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004cf7b8;
  iVar2 = 0x46;
  do {
    FUN_00403b30(puVar1,0x20,6,FUN_00420ce0);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


