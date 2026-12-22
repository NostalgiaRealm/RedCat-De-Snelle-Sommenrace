
/* ==== thunk_FUN_00403750 @ 00403740 ==== 
 * signature: undefined __stdcall thunk_FUN_00403750(void)
 * body: 00403740-00403744
 * thunk to: FUN_00403750
 */

void thunk_FUN_00403750(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a7fd8;
  iVar2 = 0x19;
  do {
    FUN_004037a0(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


