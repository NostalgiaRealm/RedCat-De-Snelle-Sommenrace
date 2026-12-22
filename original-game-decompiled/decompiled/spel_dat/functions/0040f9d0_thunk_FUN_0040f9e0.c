
/* ==== thunk_FUN_0040f9e0 @ 0040f9d0 ==== 
 * signature: undefined __stdcall thunk_FUN_0040f9e0(void)
 * body: 0040f9d0-0040f9d4
 * thunk to: FUN_0040f9e0
 */

void thunk_FUN_0040f9e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004cb618;
  iVar2 = 10;
  do {
    FUN_00410380(puVar1);
    puVar1 = puVar1 + 6;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


