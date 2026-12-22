
/* ==== FUN_0041c0b0 @ 0041c0b0 ==== 
 * signature: undefined4 __stdcall FUN_0041c0b0(void)
 * body: 0041c0b0-0041c1e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c0b0(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  
  if (0x62 < DAT_004dd328) {
    FUN_0041b710();
  }
  iVar1 = (DAT_004aaa94 & DAT_0049d8b4) * 4;
  FUN_0044b630((void *)(DAT_004aa620 * 0x160 + DAT_004e7df0),
               *(float *)(DAT_0050cec0 + iVar1) * _DAT_004aaa8c,DAT_004aaaa0,
               *(float *)(DAT_0050ce78 + iVar1) * _DAT_004aaa8c);
  DAT_004aaa94 = DAT_004aaa94 + DAT_004aaa98;
  iVar1 = FUN_0041bc10((int *)&DAT_004aaad8);
  iVar2 = FUN_0041bc10((int *)&DAT_004aab18);
  if (iVar2 != 0) {
    _DAT_004aaae0 = 1;
  }
  if (iVar1 != 0) {
    FUN_0041b9b0((int *)&DAT_004aab18);
  }
  if (DAT_0048d8cc == 0xffffffff) {
    DAT_0048d8cc = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (DVar3 - DAT_0048d8cc < 1000) {
    return 0;
  }
  iVar1 = FUN_00468be0(0x1b);
  if (iVar1 == 0) {
    iVar1 = FUN_00468be0(0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_00468be0(0x20);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


