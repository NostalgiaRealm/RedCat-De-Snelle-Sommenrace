
/* ==== thunk_FUN_00424720 @ 00424710 ==== 
 * signature: undefined __stdcall thunk_FUN_00424720(void)
 * body: 00424710-00424714
 * thunk to: FUN_00424720
 */

void thunk_FUN_00424720(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004d2b44;
  iVar2 = 0x14;
  do {
    FUN_00402820(puVar1,0x20,200,FUN_00421bc0);
    puVar1 = puVar1 + 0x1910;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


