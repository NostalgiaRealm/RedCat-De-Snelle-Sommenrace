
/* ==== thunk_FUN_00424e70 @ 00424e60 ==== 
 * signature: undefined __stdcall thunk_FUN_00424e70(void)
 * body: 00424e60-00424e64
 * thunk to: FUN_00424e70
 */

void thunk_FUN_00424e70(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004cf560;
  iVar2 = 100;
  do {
    FUN_00403bb0(puVar1,0x20,6,FUN_0044db10);
    puVar1 = puVar1 + 0x134;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


