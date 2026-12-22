
/* ==== FUN_004695b0 @ 004695b0 ==== 
 * signature: undefined __stdcall FUN_004695b0(void)
 * body: 004695b0-004696f6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004695b0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004663a0(DAT_0050d65c);
  puVar3 = &DAT_00512920;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00512920 = 0x20;
  iVar2 = (**(code **)(*DAT_0050d65c + 0x54))(DAT_0050d65c,&DAT_00512920);
  if (iVar2 != 0) {
    FUN_00465df0(iVar2);
    FUN_00465b80(s__s__d____unable_to_get_pixelform_004a2704);
  }
  if (((byte)DAT_00512924 & 0x20) == 0) {
    DAT_00512968 = 0;
    for (uVar1 = DAT_00512930; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512968 = DAT_00512968 + 1;
    }
    DAT_00512944 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512944 = DAT_00512944 + 1;
    }
    _DAT_00512950 = DAT_00512930;
    DAT_0051295c = 8 - DAT_00512944;
    DAT_0051296c = 0;
    for (uVar1 = DAT_00512934; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0051296c = DAT_0051296c + 1;
    }
    DAT_00512948 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512948 = DAT_00512948 + 1;
    }
    _DAT_00512954 = DAT_00512934;
    DAT_00512960 = 8 - DAT_00512948;
    DAT_00512970 = 0;
    for (uVar1 = DAT_00512938; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00512970 = DAT_00512970 + 1;
    }
    DAT_0051294c = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0051294c = DAT_0051294c + 1;
    }
    _DAT_00512958 = DAT_00512938;
    DAT_00512964 = 8 - DAT_0051294c;
    DAT_00512940 = 1;
    return;
  }
  DAT_00512940 = 1;
  DAT_00512974 = 0;
  return;
}


