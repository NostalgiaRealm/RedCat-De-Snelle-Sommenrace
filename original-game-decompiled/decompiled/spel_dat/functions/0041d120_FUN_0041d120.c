
/* ==== FUN_0041d120 @ 0041d120 ==== 
 * signature: undefined4 __stdcall FUN_0041d120(void)
 * body: 0041d120-0041d252
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041d120(void)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 unaff_ESI;
  
  if (0x62 < DAT_005005b8) {
    FUN_0041c7b0();
  }
  iVar1 = (DAT_004c2d20 & DAT_004cd5cc) * 4;
  FUN_0046d0d0((void *)(DAT_004cd158 * 0x160 + DAT_0050b4a0),
               *(float *)(iVar1 + DAT_00530580) * _DAT_004cd5c4,DAT_004cd5d8,
               *(float *)(iVar1 + DAT_00530538) * _DAT_004cd5c4,unaff_ESI);
  DAT_004cd5cc = DAT_004cd5cc + DAT_004cd5d0;
  iVar1 = FUN_0041cc80((int *)&DAT_004cd610);
  iVar2 = FUN_0041cc80((int *)&DAT_004cd650);
  if (iVar2 != 0) {
    _DAT_004cd618 = 1;
  }
  if (iVar1 != 0) {
    FUN_0041ca40((int *)&DAT_004cd650);
  }
  if (DAT_004ab45c == 0xffffffff) {
    DAT_004ab45c = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (DVar3 - DAT_004ab45c < 1000) {
    return 0;
  }
  iVar1 = FUN_00486eb0(0x1b);
  if (iVar1 == 0) {
    iVar1 = FUN_00486eb0(0xd);
    if (iVar1 == 0) {
      iVar1 = FUN_00486eb0(0x20);
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}


