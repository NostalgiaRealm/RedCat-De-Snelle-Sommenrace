
/* ==== FUN_00425eb0 @ 00425eb0 ==== 
 * signature: undefined __stdcall FUN_00425eb0(void)
 * body: 00425eb0-00425ed6
 */

void FUN_00425eb0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_004f9ac8;
  iVar2 = 0x46;
  do {
    FUN_00402820(puVar1,0x20,6,FUN_00421bc0);
    puVar1 = puVar1 + 300;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


