
/* ==== thunk_FUN_00407240 @ 00407230 ==== 
 * signature: undefined __stdcall thunk_FUN_00407240(void)
 * body: 00407230-00407234
 * thunk to: FUN_00407240
 */

void thunk_FUN_00407240(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004cb4f0;
  iVar2 = 0xf;
  do {
    FUN_004022a0(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


