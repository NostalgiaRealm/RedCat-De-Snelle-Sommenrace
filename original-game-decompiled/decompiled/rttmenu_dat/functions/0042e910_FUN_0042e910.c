
/* ==== FUN_0042e910 @ 0042e910 ==== 
 * signature: undefined __stdcall FUN_0042e910(void)
 * body: 0042e910-0042ea52
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e910(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_004245b0(DAT_004734ac);
  puVar3 = &DAT_00482a80;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_00482a80 = 0x20;
  iVar2 = (**(code **)(*DAT_004734ac + 0x54))(DAT_004734ac,&DAT_00482a80);
  if (iVar2 != 0) {
    FUN_00423f50(iVar2);
    FUN_00423d00((byte *)s__s__d____unable_to_get_pixelform_004676ec);
  }
  if (((byte)DAT_00482a84 & 0x20) == 0) {
    DAT_00482ad4 = 0;
    for (uVar1 = DAT_00482a90; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00482ad4 = DAT_00482ad4 + 1;
    }
    _DAT_00482aa4 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      _DAT_00482aa4 = _DAT_00482aa4 + 1;
    }
    DAT_00482ab4 = DAT_00482a90;
    _DAT_00482ac4 = 8 - _DAT_00482aa4;
    DAT_00482ad8 = 0;
    for (uVar1 = DAT_00482a94; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00482ad8 = DAT_00482ad8 + 1;
    }
    DAT_00482aa8 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00482aa8 = DAT_00482aa8 + 1;
    }
    DAT_00482ab8 = DAT_00482a94;
    _DAT_00482ac8 = 8 - DAT_00482aa8;
    DAT_00482adc = 0;
    for (uVar1 = DAT_00482a98; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00482adc = DAT_00482adc + 1;
    }
    DAT_00482aac = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_00482aac = DAT_00482aac + 1;
    }
    DAT_00482abc = DAT_00482a98;
    _DAT_00482acc = 8 - DAT_00482aac;
    DAT_00482aa0 = 1;
    return;
  }
  DAT_00482aa0 = 1;
  DAT_00482ae4 = 0;
  return;
}


