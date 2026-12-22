
/* ==== FUN_004493c0 @ 004493c0 ==== 
 * signature: undefined __stdcall FUN_004493c0(void)
 * body: 004493c0-004493e3
 */

void FUN_004493c0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_005018c8;
  iVar2 = 200;
  do {
    FUN_00403b30(puVar1,0xc,4,FUN_00420ce0);
    puVar1 = puVar1 + 0x4c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


