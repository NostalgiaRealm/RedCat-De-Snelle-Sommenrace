
/* ==== thunk_FUN_0040a710 @ 0040a700 ==== 
 * signature: undefined __stdcall thunk_FUN_0040a710(void)
 * body: 0040a700-0040a704
 * thunk to: FUN_0040a710
 */

void thunk_FUN_0040a710(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004a8f90;
  iVar2 = 0xf;
  do {
    FUN_004037a0(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


