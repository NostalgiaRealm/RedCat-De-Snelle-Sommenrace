
/* ==== FUN_0040a610 @ 0040a610 ==== 
 * signature: undefined __stdcall FUN_0040a610(void)
 * body: 0040a610-0040a62b
 */

void FUN_0040a610(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)&DAT_004a1850;
  iVar2 = 0xf;
  do {
    FUN_00403720(puVar1);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


