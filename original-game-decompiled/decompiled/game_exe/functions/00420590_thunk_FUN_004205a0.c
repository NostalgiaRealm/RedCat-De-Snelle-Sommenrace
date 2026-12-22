
/* ==== thunk_FUN_004205a0 @ 00420590 ==== 
 * signature: undefined __stdcall thunk_FUN_004205a0(void)
 * body: 00420590-00420594
 * thunk to: FUN_004205a0
 */

void thunk_FUN_004205a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a3b30;
  iVar2 = 10;
  do {
    FUN_00403b30(puVar1,0x20,0x22,FUN_00420ce0);
    puVar1 = puVar1 + 0x110;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


