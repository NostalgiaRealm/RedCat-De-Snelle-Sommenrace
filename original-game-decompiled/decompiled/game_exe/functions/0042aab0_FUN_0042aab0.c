
/* ==== FUN_0042aab0 @ 0042aab0 ==== 
 * signature: undefined __stdcall FUN_0042aab0(void)
 * body: 0042aab0-0042ac64
 */

void FUN_0042aab0(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00464250(0x54);
  if (iVar1 != 0) {
    FUN_0042e5f0(s_TOETER_0048db3c,0);
  }
  if ((DAT_004d5888 != 0) && (iVar1 = FUN_00464250(0x4d), iVar1 != 0)) {
    iVar1 = FUN_00464250(0x4d);
    while (iVar1 != 0) {
      iVar1 = FUN_00464250(0x4d);
    }
    DAT_004d5890 = DAT_004d5890 + 1;
    bVar2 = DAT_004d5890 != 3;
    if (3 < DAT_004d5890) {
      DAT_004d5890 = 0;
    }
    iVar1 = DAT_004d5be8;
    if (bVar2) {
      iVar1 = (&DAT_004a0a28)[DAT_004d5890 * 0x1b];
    }
    FUN_00419ed0(iVar1);
  }
  iVar1 = FUN_00464250(0x11);
  if ((((iVar1 != 0) && (iVar1 = FUN_00464250(0x20), iVar1 != 0)) &&
      (iVar1 = FUN_00464250(0x54), iVar1 != 0)) &&
     (*(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89) == 0)) {
    DAT_00488ab0 = 0x2c;
    FUN_00427110(0xb,180000);
  }
  iVar1 = FUN_00464250(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00464250(0x20), iVar1 != 0)) &&
     (iVar1 = FUN_00464250(0x49), iVar1 != 0)) {
    DAT_00488ab0 = 0x2e;
    DAT_004d5c78 = 1;
  }
  iVar1 = FUN_00464250(0x44);
  if (iVar1 != 0) {
    DAT_004d5860 = DAT_004d5860 + 1;
    if (3 < DAT_004d5860) {
      DAT_004d5860 = 0;
    }
    iVar1 = FUN_00464250(0x44);
    while (iVar1 != 0) {
      iVar1 = FUN_00464250(0x44);
    }
  }
  iVar1 = FUN_00464250(0x1b);
  if (((iVar1 != 0) && (DAT_004d57dc != 6)) && (DAT_004d57dc != 3)) {
    DAT_004d5814 = 2;
  }
  iVar1 = FUN_00464250(0x50);
  if (((iVar1 != 0) && (DAT_004d57dc != 6)) && (DAT_004d57dc != 3)) {
    DAT_004d5814 = 1;
  }
  return;
}


