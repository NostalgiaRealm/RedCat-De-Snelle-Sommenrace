
/* ==== FUN_0042c140 @ 0042c140 ==== 
 * signature: undefined __stdcall FUN_0042c140(void)
 * body: 0042c140-0042c1fa
 */

void FUN_0042c140(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  bVar1 = false;
  iVar3 = FUN_00486eb0(0x1b);
  while (iVar3 != 0) {
    iVar3 = FUN_00486eb0(0x1b);
  }
  FUN_004535d0();
  uVar4 = FUN_00454410();
  if ((char)uVar4 == '\0') {
    while( true ) {
      iVar3 = FUN_00486eb0(0x4a);
      if ((iVar3 != 0) || (iVar3 = FUN_00486eb0(0x59), iVar3 != 0)) {
        bVar1 = true;
        FUN_0042c470(4);
      }
      iVar3 = FUN_00486eb0(0x1b);
      if ((iVar3 != 0) || (iVar3 = FUN_00486eb0(0x4e), iVar3 != 0)) break;
      if (bVar1) {
        return;
      }
    }
    iVar3 = FUN_00486eb0(0x1b);
    while (iVar3 != 0) {
      iVar3 = FUN_00486eb0(0x1b);
    }
    return;
  }
  cVar2 = FUN_00456660();
  if (cVar2 == '\0') {
    FUN_0042c470(0);
    return;
  }
  FUN_0042c470(4);
  return;
}


