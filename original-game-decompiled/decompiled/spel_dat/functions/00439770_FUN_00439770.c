
/* ==== FUN_00439770 @ 00439770 ==== 
 * signature: undefined __stdcall FUN_00439770(void)
 * body: 00439770-00439798
 */

void FUN_00439770(void)

{
  undefined4 *puVar1;
  undefined4 unaff_EDI;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = &DAT_004b4d50;
  do {
    FUN_00467bf0(iVar2,*puVar1,unaff_EDI);
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x4b4e74);
  FUN_00438af0();
  return;
}


