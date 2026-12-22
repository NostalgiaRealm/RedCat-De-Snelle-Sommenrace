
/* ==== FUN_0042b140 @ 0042b140 ==== 
 * signature: undefined __stdcall FUN_0042b140(void)
 * body: 0042b140-0042b2f4
 */

void FUN_0042b140(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00468be0(0x54);
  if (iVar1 != 0) {
    FUN_0042ee10(s_TOETER_00494c24,0);
  }
  if ((DAT_004dcfc0 != 0) && (iVar1 = FUN_00468be0(0x4d), iVar1 != 0)) {
    iVar1 = FUN_00468be0(0x4d);
    while (iVar1 != 0) {
      iVar1 = FUN_00468be0(0x4d);
    }
    DAT_004dcfc8 = DAT_004dcfc8 + 1;
    bVar2 = DAT_004dcfc8 != 3;
    if (3 < DAT_004dcfc8) {
      DAT_004dcfc8 = 0;
    }
    iVar1 = DAT_004dd320;
    if (bVar2) {
      iVar1 = (&DAT_004a8168)[DAT_004dcfc8 * 0x1b];
    }
    FUN_0041a580(iVar1);
  }
  iVar1 = FUN_00468be0(0x11);
  if ((((iVar1 != 0) && (iVar1 = FUN_00468be0(0x20), iVar1 != 0)) &&
      (iVar1 = FUN_00468be0(0x54), iVar1 != 0)) &&
     (*(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89) == 0)) {
    DAT_0048fb80 = 0x2c;
    FUN_004276a0(0xb,180000);
  }
  iVar1 = FUN_00468be0(0x11);
  if (((iVar1 != 0) && (iVar1 = FUN_00468be0(0x20), iVar1 != 0)) &&
     (iVar1 = FUN_00468be0(0x49), iVar1 != 0)) {
    DAT_0048fb80 = 0x2e;
    DAT_004dd3b4 = 1;
  }
  iVar1 = FUN_00468be0(0x44);
  if (iVar1 != 0) {
    DAT_004dcf98 = DAT_004dcf98 + 1;
    if (3 < DAT_004dcf98) {
      DAT_004dcf98 = 0;
    }
    iVar1 = FUN_00468be0(0x44);
    while (iVar1 != 0) {
      iVar1 = FUN_00468be0(0x44);
    }
  }
  iVar1 = FUN_00468be0(0x1b);
  if (((iVar1 != 0) && (DAT_004dcf14 != 6)) && (DAT_004dcf14 != 3)) {
    DAT_004dcf4c = 2;
  }
  iVar1 = FUN_00468be0(0x50);
  if (((iVar1 != 0) && (DAT_004dcf14 != 6)) && (DAT_004dcf14 != 3)) {
    DAT_004dcf4c = 1;
  }
  return;
}


