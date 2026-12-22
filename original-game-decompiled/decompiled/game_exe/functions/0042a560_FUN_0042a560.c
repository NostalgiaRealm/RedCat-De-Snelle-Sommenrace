
/* ==== FUN_0042a560 @ 0042a560 ==== 
 * signature: undefined __stdcall FUN_0042a560(void)
 * body: 0042a560-0042a5bd
 */

void FUN_0042a560(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  iVar2 = FUN_00464250(0x50);
  while (iVar2 != 0) {
    iVar2 = FUN_00464250(0x50);
  }
  do {
    uVar3 = 0;
    do {
      iVar2 = FUN_00464250(uVar3);
      if (iVar2 != 0) {
        bVar1 = true;
        iVar2 = FUN_00464250(uVar3);
        while (iVar2 != 0) {
          iVar2 = FUN_00464250(uVar3);
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x100);
  } while (!bVar1);
  return;
}


