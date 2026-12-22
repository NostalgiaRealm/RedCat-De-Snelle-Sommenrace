
/* ==== FUN_004238a0 @ 004238a0 ==== 
 * signature: undefined __stdcall FUN_004238a0(void)
 * body: 004238a0-004238c9
 */

void FUN_004238a0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004a8834;
  iVar2 = 0x14;
  do {
    FUN_00403b30(puVar1,0x20,200,FUN_00420ce0);
    puVar1 = puVar1 + 0x1910;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


