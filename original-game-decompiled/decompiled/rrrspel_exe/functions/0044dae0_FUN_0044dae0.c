
/* ==== FUN_0044dae0 @ 0044dae0 ==== 
 * signature: undefined __stdcall FUN_0044dae0(void)
 * body: 0044dae0-0044db03
 */

void FUN_0044dae0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_00509230;
  iVar2 = 200;
  do {
    FUN_00403bb0(puVar1,0xc,4,FUN_0044db10);
    puVar1 = puVar1 + 0x4c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


