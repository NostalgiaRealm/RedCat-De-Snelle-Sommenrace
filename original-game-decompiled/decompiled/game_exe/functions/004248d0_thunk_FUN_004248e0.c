
/* ==== thunk_FUN_004248e0 @ 004248d0 ==== 
 * signature: undefined __stdcall thunk_FUN_004248e0(void)
 * body: 004248d0-004248d4
 * thunk to: FUN_004248e0
 */

void thunk_FUN_004248e0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004c7e28;
  iVar2 = 100;
  do {
    FUN_00403b30(puVar1,0x20,6,FUN_00420ce0);
    puVar1 = puVar1 + 0x134;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


