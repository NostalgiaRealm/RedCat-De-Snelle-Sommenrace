
/* ==== FUN_00403760 @ 00403760 ==== 
 * signature: undefined __stdcall FUN_00403760(void)
 * body: 00403760-0040379f
 */

void FUN_00403760(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  bVar1 = false;
  puVar3 = (undefined4 *)0x0;
  piVar2 = &DAT_004a0a28;
  do {
    if (*piVar2 != -1) {
      FUN_004037a0(puVar3);
      if ((0x4a0b6b < (int)piVar2) && (!bVar1)) {
        FUN_00410000();
        bVar1 = true;
      }
    }
    piVar2 = piVar2 + 0x1b;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  } while ((int)piVar2 < 0x4a107c);
  return;
}


