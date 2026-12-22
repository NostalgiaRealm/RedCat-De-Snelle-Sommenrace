
/* ==== FUN_00442e70 @ 00442e70 ==== 
 * signature: undefined __cdecl FUN_00442e70(uint param_1)
 * body: 00442e70-00442fc3
 */

void __cdecl FUN_00442e70(uint param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (DAT_004e03d4 != 0) {
    if ((DAT_004e03d4 == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_004e03c8 != (uint *)0x0)) {
      FUN_0046cd30((undefined *)((int)DAT_004e03c8 + -4));
    }
    if (DAT_004e03d4 != 0) {
      FUN_0046cd30(DAT_004e03d8);
      DAT_004e03d4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  if ((int)param_1 < 0) {
    FUN_004611f0(s__s__d____T_ARRAY_construction__i_00480c28);
  }
  puVar1 = (uint *)FUN_0046cf20(param_1 * 0x184 + 4);
  if (puVar1 == (uint *)0x0) {
    DAT_004e03c8 = (uint *)0x0;
  }
  else {
    *puVar1 = param_1;
    DAT_004e03c8 = puVar1 + 1;
    if (-1 < (int)(param_1 - 1)) {
      puVar1 = puVar1 + 0x3a;
      uVar4 = param_1;
      do {
        puVar1[-0x31] = 0;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[-1] = 0;
        puVar1 = puVar1 + 0x61;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  DAT_004e03cc = param_1;
  DAT_004e03d0 = 0;
  DAT_004e03d8 = (undefined *)FUN_0046cf20(param_1);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004e03d4 = 1;
  iVar2 = 0;
  if (0 < (int)param_1) {
    do {
      iVar3 = iVar2 + 1;
      *(undefined1 *)(iVar2 + (int)DAT_004e03d8) = 0;
      iVar2 = iVar3;
    } while (iVar3 < (int)param_1);
  }
  FUN_0044ac30(0x98);
  return;
}


