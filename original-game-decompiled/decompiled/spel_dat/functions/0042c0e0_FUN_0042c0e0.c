
/* ==== FUN_0042c0e0 @ 0042c0e0 ==== 
 * signature: undefined __stdcall FUN_0042c0e0(void)
 * body: 0042c0e0-0042c13d
 */

void FUN_0042c0e0(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  iVar2 = FUN_00486eb0(0x50);
  while (iVar2 != 0) {
    iVar2 = FUN_00486eb0(0x50);
  }
  do {
    uVar3 = 0;
    do {
      iVar2 = FUN_00486eb0(uVar3);
      if (iVar2 != 0) {
        bVar1 = true;
        iVar2 = FUN_00486eb0(uVar3);
        while (iVar2 != 0) {
          iVar2 = FUN_00486eb0(uVar3);
        }
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < 0x100);
  } while (!bVar1);
  return;
}


