
/* ==== FUN_004037e0 @ 004037e0 ==== 
 * signature: undefined __stdcall FUN_004037e0(void)
 * body: 004037e0-0040381f
 */

void FUN_004037e0(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  bVar1 = false;
  puVar3 = (undefined4 *)0x0;
  piVar2 = &DAT_004a8168;
  do {
    if (*piVar2 != -1) {
      FUN_00403820(puVar3);
      if ((0x4a82ab < (int)piVar2) && (!bVar1)) {
        FUN_00410240();
        bVar1 = true;
      }
    }
    piVar2 = piVar2 + 0x1b;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  } while ((int)piVar2 < 0x4a87bc);
  return;
}


