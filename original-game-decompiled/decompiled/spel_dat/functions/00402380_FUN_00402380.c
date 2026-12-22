
/* ==== FUN_00402380 @ 00402380 ==== 
 * signature: undefined __stdcall FUN_00402380(void)
 * body: 00402380-004023cb
 */

void FUN_00402380(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  bVar1 = false;
  piVar3 = (int *)0x0;
  piVar2 = &DAT_004c9f70;
  do {
    if (*piVar2 != -1) {
      FUN_004023d0(piVar3);
      if ((0x4ca212 < (int)piVar2) && (!bVar1)) {
        if (DAT_005001be != 0) {
          FUN_00412120();
        }
        bVar1 = true;
      }
    }
    piVar2 = (int *)((int)piVar2 + 0xe1);
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((int)piVar2 < 0x4cac9f);
  return;
}


