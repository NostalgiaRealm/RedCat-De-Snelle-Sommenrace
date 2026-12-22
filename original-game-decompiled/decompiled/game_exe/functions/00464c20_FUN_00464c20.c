
/* ==== FUN_00464c20 @ 00464c20 ==== 
 * signature: undefined __stdcall FUN_00464c20(void)
 * body: 00464c20-00464d66
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00464c20(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_00461a10(DAT_00505ce4);
  puVar3 = &DAT_0050afa8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_0050afa8 = 0x20;
  iVar2 = (**(code **)(*DAT_00505ce4 + 0x54))(DAT_00505ce4,&DAT_0050afa8);
  if (iVar2 != 0) {
    FUN_00461460(iVar2);
    FUN_004611f0(s__s__d____unable_to_get_pixelform_0049b04c);
  }
  if (((byte)DAT_0050afac & 0x20) == 0) {
    DAT_0050aff0 = 0;
    for (uVar1 = DAT_0050afb8; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff0 = DAT_0050aff0 + 1;
    }
    DAT_0050afcc = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afcc = DAT_0050afcc + 1;
    }
    _DAT_0050afd8 = DAT_0050afb8;
    DAT_0050afe4 = 8 - DAT_0050afcc;
    DAT_0050aff4 = 0;
    for (uVar1 = DAT_0050afbc; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff4 = DAT_0050aff4 + 1;
    }
    DAT_0050afd0 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afd0 = DAT_0050afd0 + 1;
    }
    _DAT_0050afdc = DAT_0050afbc;
    DAT_0050afe8 = 8 - DAT_0050afd0;
    DAT_0050aff8 = 0;
    for (uVar1 = DAT_0050afc0; (uVar1 & 1) == 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050aff8 = DAT_0050aff8 + 1;
    }
    DAT_0050afd4 = 0;
    for (; (uVar1 & 1) != 0; uVar1 = (int)uVar1 >> 1) {
      DAT_0050afd4 = DAT_0050afd4 + 1;
    }
    _DAT_0050afe0 = DAT_0050afc0;
    DAT_0050afec = 8 - DAT_0050afd4;
    DAT_0050afc8 = 1;
    return;
  }
  DAT_0050afc8 = 1;
  DAT_0050affc = 0;
  return;
}


