
/* ==== thunk_FUN_004214d0 @ 004214c0 ==== 
 * signature: undefined __stdcall thunk_FUN_004214d0(void)
 * body: 004214c0-004214c4
 * thunk to: FUN_004214d0
 */

void thunk_FUN_004214d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004cdd30;
  iVar2 = 10;
  do {
    FUN_00402820(puVar1,0x20,0x22,FUN_00421bc0);
    puVar1 = puVar1 + 0x110;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


