
/* ==== FUN_00430500 @ 00430500 ==== 
 * signature: undefined __stdcall FUN_00430500(void)
 * body: 00430500-00430528
 */

void FUN_00430500(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_0048ea90;
  do {
    FUN_00442510(iVar2,*puVar1);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x48eb54);
  FUN_0042f9c0();
  return;
}


