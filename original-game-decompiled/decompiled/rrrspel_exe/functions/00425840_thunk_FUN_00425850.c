
/* ==== thunk_FUN_00425850 @ 00425840 ==== 
 * signature: undefined __stdcall thunk_FUN_00425850(void)
 * body: 00425840-00425844
 * thunk to: FUN_00425850
 */

void thunk_FUN_00425850(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004d6ef0;
  iVar2 = 0x46;
  do {
    FUN_00403bb0(puVar1,0x20,6,FUN_0044db10);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


